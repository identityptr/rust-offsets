#pragma once
#include <bit>
#include <cstdint>
#include <string>
#include "offsets.hxx"

// yay works
// heil hitler nigga

namespace Rust
{

    template<typename T> inline bool ReadChecked(uintptr_t address, T& value) {
        value = {};
        return address >= 0x10000 && address <= 0x7FFFFFFFFFFFULL - sizeof(T)
            && Rust::Memory->ReadBytes(address, sizeof(T), reinterpret_cast<unsigned char*>(&value));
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
                    return (std::rotl((std::rotl(value, 4) + 0xE2806CA2u), 3) ^ 0x2ABB27Bu);
                });
            }

            inline uintptr_t Eyes(uintptr_t field)
            {
                uint8_t valid = 0;
                uint64_t raw = 0, after = 0;
                if (!field || !ReadChecked(field + 0x14, valid) || !valid
                    || !ReadChecked(field + 0x18, raw) || !raw) return 0;
                const auto decoded = Words(raw, [](uint32_t value) { return ((std::rotl(value, 2) - 0x5073F61Fu) ^ 0x74C737EEu); });
                const auto object = Il2CppGetHandle(decoded);
                return ReadChecked(field + 0x18, after) && after == raw
                    && ReadChecked(field + 0x14, valid) && valid ? object : 0;
            }

            inline constexpr uint64_t Inventory(uint64_t encrypted) {
                return Words(encrypted, [](uint32_t value) {
                    return (std::rotl((value + 0x5EBE3C6Fu), 29) + 0x1611A53Eu);
                });
            }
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
                return Resolve(Words(encrypted, [](uint32_t value) { return (std::rotl((std::rotl(value, 1) + 0xEE6F29A0u), 29) + 0x1E980464u); }));
            }

            inline uintptr_t Second(uint64_t encrypted)
            {
                if (!encrypted) return 0;
                return Resolve(Words(encrypted, [](uint32_t value) { return (((std::rotl(value, 19) - 0x4848B8BBu) ^ 0xD0299242u) + 0x14BF2089u); }));
            }

            inline constexpr uint32_t PrefabId(uint32_t value) {
                return (std::rotl((std::rotl(value, 12) + 0xFEB9593Fu), 6) + 0x302C34E2u);
            }
        } 
    }  
