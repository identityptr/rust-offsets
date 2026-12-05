#pragma once
#include <bit>
#include <cstdint>
#include <string>
#include "offsets.hxx"

namespace Rust

    template<typename T> inline bool ReadChecked(uintptr_t address, T& value) {
        value = {};
        return address >= 0x10000 && address <= 0x7FFFFFFFFFFFULL - sizeof(T)
            && Rust::Memory->ReadBytes(address, sizeof(T), reinterpret_cast<unsigned char*>(&value));
    }

    template<typename T> inline bool ReadAt(uintptr_t base, uintptr_t offset, T& value) {
        value = {};
        return base >= 0x10000 && offset <= 0x7FFFFFFFFFFFULL
            && base <= 0x7FFFFFFFFFFFULL - offset && ReadChecked(base + offset, value);
    }

    inline std::wstring ReadManagedString(uintptr_t object) {
        static_assert(sizeof(wchar_t) == 2, "Rust strings require UTF-16 wchar_t");
        int32_t length = 0, after = 0;
        if (!ReadAt(object, Offsets::ManagedString::Length, length) || length <= 0 || length > 512)
            return {};
        if (object > 0x7FFFFFFFFFFFULL - Offsets::ManagedString::Chars) return {};
        const auto chars = object + Offsets::ManagedString::Chars;
        const auto bytes = size_t(length) * sizeof(wchar_t);
        if (chars > 0x7FFFFFFFFFFFULL - bytes) return {};
        std::wstring result(size_t(length), L'\0');
        if (!Rust::Memory->ReadBytes(chars, bytes, reinterpret_cast<unsigned char*>(result.data()))
            || !ReadAt(object, Offsets::ManagedString::Length, after) || after != length
            || result.find(L'\0') != std::wstring::npos) return {};
        return result;
    }

    inline uintptr_t Il2CppGetHandle(uint64_t handle) {
        if (!handle) return 0;
        uint64_t stored = 0;
        if (!(handle & 1)) return ReadChecked(handle, stored) ? stored : 0;
        const auto page = handle & 0xFFFFFFFFFFFFE000ULL;
        const auto slots = page + 0x28;
        uint8_t kind = 0;
        uint32_t capacity = 0, bits = 0;
        uintptr_t bitmap = 0;
        if (handle < slots || !ReadChecked(page + 0x20, kind) || kind >= 0x4
            || !ReadChecked(page + 0x1C, capacity)) return 0;
        const auto index = (handle - slots) / 0x8;
        if (index >= capacity || !ReadChecked(page + 0x10, bitmap) || !bitmap
            || !ReadChecked(bitmap + (index / 0x20) * sizeof(bits), bits)
            || !(bits & (1u << (index % 0x20))) || !ReadChecked(slots + index * 0x8, stored)) return 0;
        return kind <= 0x1 ? (stored ? ~stored : 0) : stored;
    }

    namespace Decryptions
    {
        template<typename F> inline constexpr uint64_t Words(uint64_t value, F transform) {
            return uint64_t(transform(uint32_t(value))) | (uint64_t(transform(uint32_t(value >> 32))) << 32);
        }

        namespace BasePlayer
        {

            inline constexpr uint64_t ActiveItem(uint64_t encrypted) {
                return Words(encrypted, [](uint32_t value) {
                    return std::rotl((((value - 0x21D0C100u) ^ 0x48F491A7u) + 0xA1D9A9B5u), 14);
                });
            }

            // Expects the wrapper pointer stored at player + Offsets::BasePlayer::Eyes.
            inline uintptr_t Eyes(uintptr_t field)
            {
                uint8_t valid = 0;
                uint64_t raw = 0, after = 0;
                if (!field || !ReadChecked(field + 0x10, valid) || !valid
                    || !ReadChecked(field + 0x18, raw) || !raw) return 0;
                const auto decoded = Words(raw, [](uint32_t value) { return (std::rotl((value ^ 0x3FA8318Au), 5) + 0x65BF90C4u); });
                const auto object = Il2CppGetHandle(decoded);
                return ReadChecked(field + 0x18, after) && after == raw
                    && ReadChecked(field + 0x10, valid) && valid ? object : 0;
            }

            inline constexpr uint64_t Inventory(uint64_t encrypted) {
                return Words(encrypted, [](uint32_t value) {
                    return std::rotl(((value ^ 0xF1969332u) + 0xF198F8B5u), 9);
                });
            }

            // GameAssembly base -> LocalPlayer static wrapper -> BasePlayer.
            inline uintptr_t LocalPlayer(uintptr_t gameAssemblyBase) {
                uintptr_t klass = 0, statics = 0, wrapper = 0;
                uint8_t valid = 0;
                uint64_t raw = 0, after = 0;
                if (!ReadAt(gameAssemblyBase, Offsets::LocalPlayerStatic::TypeInfo, klass)
                    || !ReadAt(klass, Offsets::BaseNetworkable::StaticFields, statics)
                    || !ReadAt(statics, Offsets::LocalPlayerStatic::Entity, wrapper)
                    || !ReadAt(wrapper, 0x10, valid) || !valid
                    || !ReadAt(wrapper, 0x18, raw) || !raw) return 0;
                const auto decoded = Words(raw, [](uint32_t value) { return ((((value + 0xEC37B69u) ^ 0xFF32AFF4u) - 0x453C3867u) ^ 0x47D32FFBu); });
                const auto object = Il2CppGetHandle(decoded);
                return ReadAt(wrapper, 0x18, after) && after == raw && object ? object : 0;
            }
       
        namespace BaseNetworkable
        {
            inline uintptr_t Resolve(uint64_t decoded) {
                if (!decoded) return 0;
                if (decoded & 1) return Il2CppGetHandle(decoded);
                uintptr_t result = 0;
                return ReadChecked(decoded, result) ? result : 0;
            }

            inline uintptr_t First(uint64_t encrypted)
            {
                if (!encrypted) return 0;
                return Resolve(Words(encrypted, [](uint32_t value) { return ((((value + 0xEC37B69u) ^ 0xFF32AFF4u) - 0x453C3867u) ^ 0x47D32FFBu); }));
            }

            inline uintptr_t Second(uint64_t encrypted)
            {
                if (!encrypted) return 0;
                return Resolve(Words(encrypted, [](uint32_t value) { return std::rotl((std::rotl(value, 24) + 0xFA41654Au), 11); }));
            }

            inline constexpr uint32_t PrefabId(uint32_t value) {
                return std::rotl((std::rotl(value, 13) + 0x98708654u), 13);
            }

            inline uintptr_t FirstFromWrapper(uintptr_t wrapper) {
                uint8_t valid = 0;
                uint64_t raw = 0, after = 0;
                if (!ReadAt(wrapper, 0x10, valid) || !valid
                    || !ReadAt(wrapper, 0x18, raw) || !raw) return 0;
                const auto object = First(raw);
                return ReadAt(wrapper, 0x18, after) && after == raw
                    && ReadAt(wrapper, 0x10, valid) && valid ? object : 0;
            }

            inline uintptr_t SecondFromWrapper(uintptr_t wrapper) {
                uint8_t valid = 0;
                uint64_t raw = 0, after = 0;
                if (!ReadAt(wrapper, 0x10, valid) || !valid
                    || !ReadAt(wrapper, 0x18, raw) || !raw) return 0;
                const auto object = Second(raw);
                return ReadAt(wrapper, 0x18, after) && after == raw
                    && ReadAt(wrapper, 0x10, valid) && valid ? object : 0;
            }
        }

            }
        }
