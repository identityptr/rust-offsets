#pragma once
#include "../Include.h"
#include <bit>

namespace Rust
{
    namespace Offsets
    {
        inline constexpr uintptr_t GetHandle = 0x773CC0; // il2cpp_gchandle_get_target

        namespace BaseNetworkable
        {
            inline constexpr uintptr_t Pointer = 0xEF94440; // BaseNetworkableStatic::TypeInfo
            inline constexpr uintptr_t StaticFields = 0xB8; // Il2CppClass::static_fields
            inline constexpr uintptr_t WrapperClass = 0x18; // BaseNetworkableStatic::clientEntities
            inline constexpr uintptr_t ParentStaticFields = 0x18; // EntityRealm::entityList
            inline constexpr uintptr_t PrefabId = 0x58; // BaseNetworkable::prefabID (encrypted uint32)
            inline constexpr uintptr_t Entity = 0x20; // ListDictionary::vals

            inline constexpr uintptr_t Array = 0x10; // BufferList::buffer
            inline constexpr uintptr_t Size = 0x18;             // BufferList.count

            inline constexpr uintptr_t Object = 0x10; // UnityEngine.Object::m_CachedPtr (managed -> native)
            inline constexpr uintptr_t GameObject = 0x20; // NativeComponent::gameObject
        }

        namespace LocalPlayerStatic
        {
            inline constexpr uintptr_t TypeInfo = 0xEF7D180; // LocalPlayerStatic::TypeInfo
            inline constexpr uintptr_t Entity = 0x8; // LocalPlayerStatic::Entity (encrypted wrapper)
        }

        namespace Camera
        {
            // MainCamera (non-generic) -> static_fields -> mainCamera static field.
            inline constexpr uintptr_t Pointer     = 0xEEECF60; // MainCamera::TypeInfo
            inline constexpr uintptr_t StaticFields = 0xB8; // Il2CppClass::static_fields
            inline constexpr uintptr_t Instance    = 0x78; // MainCamera::mainCamera (static field)
            inline constexpr uintptr_t Parent      = 0x10; // UnityEngine.Object::m_CachedPtr (managed -> native)
            inline constexpr uintptr_t ViewMatrix   = 0x70; // NativeCamera::worldToCameraMatrix
            inline constexpr uintptr_t ProjMatrix   = 0xB0; // NativeCamera::projectionMatrix
            inline constexpr uintptr_t FieldOfView  = 0x170; // NativeCamera::fieldOfView
            inline constexpr uintptr_t Aspect       = 0x4E0; // NativeCamera::aspect
            inline constexpr uintptr_t NearClip     = 0x454; // NativeCamera::nearClipPlane
            inline constexpr uintptr_t FarClip      = 0x458; // NativeCamera::farClipPlane
            inline constexpr uintptr_t ProjectionDirty = 0x500; // NativeCamera::projectionMatrixDirty
            inline constexpr uintptr_t ProjectionMode = 0x504; // NativeCamera::projectionMatrixMode
            inline constexpr uintptr_t Orthographic = 0x513; // NativeCamera::orthographic
            inline constexpr uintptr_t NonJitteredValid = 0x546; // NativeCamera::nonJitteredProjectionValid
            inline constexpr uintptr_t NonJitteredProjection = 0x748; // NativeCamera::nonJitteredProjectionMatrix
        }

        namespace Object
        {
            inline constexpr uintptr_t Name = 0x60;
        }

        namespace BasePlayer
        {
            inline constexpr uintptr_t DisplayName = 0x328;     // _displayName
            inline constexpr uintptr_t PlayerFlags = 0x6F8;     // playerFlags
            inline constexpr uintptr_t PlayerModel = 0x4E0; // BasePlayer::playerModel
            inline constexpr uintptr_t ModelState  = 0x690;     // modelState
            inline constexpr uintptr_t CurrentTeam = 0x368;     // currentTeam
            inline constexpr uintptr_t Inventory   = 0x560; // BasePlayer::inventory
            inline constexpr uintptr_t Eyes        = 0x5E0;     // eyes
            inline constexpr uintptr_t Input       = 0x7D0; // BasePlayer::input
            inline constexpr uintptr_t ActiveItem  = 0x5A0; // BasePlayer::clActiveItem (encrypted 64-bit item UID)
            inline constexpr uintptr_t clothingBlocksAiming        = 0x7E4; // BasePlayer::clothingBlocksAiming
            inline constexpr uintptr_t clothingMoveSpeedReduction  = 0x7E8;  // clothingMoveSpeedReduction
            inline constexpr uintptr_t clothingWaterSpeedBonus     = 0x7EC;  // clothingWaterSpeedBonus
            inline constexpr uintptr_t Movement   = 0x3F8; // BasePlayer::movement
        }

        namespace BaseCombatEntity
        {
            inline constexpr uintptr_t LifeState      = 0x2B0; // BaseCombatEntity::lifestate
            inline constexpr uintptr_t Model          = 0x1C0; // BaseEntity::model
            inline constexpr uintptr_t Health         = 0x2BC; // BaseCombatEntity::_health
            inline constexpr uintptr_t MaxHealth      = 0x2C0; // BaseCombatEntity::_maxHealth (backing field; native getter may apply an override)
            inline constexpr uintptr_t ShowHealthInfo = 0x2A8; // BaseCombatEntity::ShowHealthInfo
        }

        namespace Model
        {
            inline constexpr uintptr_t BoneTransform = 0x50; // Model::boneTransforms
        }

        namespace Bone
        {
            inline constexpr uintptr_t Transform = 0x10; // UnityEngine.Object::m_CachedPtr (managed Transform -> native)
        }

        namespace PlayerModel
        {
            inline constexpr uintptr_t _multiMesh = 0x588; // PlayerModel::_multiMesh
            inline constexpr uintptr_t Position   = 0x4C8;      // position
            inline constexpr uintptr_t Velocity   = 0x4EC;      // newVelocity
        }

        namespace ItemDefinition
        {
            inline constexpr uintptr_t ShortName          = 0x28; // ItemDefinition::shortname
            inline constexpr uintptr_t ItemDisplayName    = 0x40; // ItemDefinition::displayName
            inline constexpr uintptr_t ItemDisplayEnglish = 0x20; // Translate.Phrase::legacyEnglish
        }

        namespace ItemModProjectile
        {
            inline constexpr uintptr_t ProjectileSpread         = 0x3C; // ItemModProjectile::projectileSpread
            inline constexpr uintptr_t ProjectileVelocity       = 0x40; // ItemModProjectile::projectileVelocity
            inline constexpr uintptr_t ProjectileVelocitySpread = 0x44; // ItemModProjectile::projectileVelocitySpread
        }

        namespace Projectile
        {
            inline constexpr uintptr_t Drag    = 0x34; // Projectile::drag
            inline constexpr uintptr_t Gravity = 0x38; // Projectile::gravityModifier
        }

        namespace Magazine
        {
            inline constexpr uintptr_t ItemDefinition = 0x10; // BaseProjectile.Magazine::definition
            inline constexpr uintptr_t Magazine       = 0x20; // BaseProjectile.Magazine::ammoType
            inline constexpr uintptr_t AmmoType       = 0x20; // BaseProjectile.Magazine::ammoType
        }

        namespace HeldEntity
        {
            inline constexpr uintptr_t Magazine                = 0x3E8; // BaseProjectile::primaryMagazine
            inline constexpr uintptr_t ProjectileVelocityScale = 0x39C; // BaseProjectile::projectileVelocityScale
        }

        namespace Item
        {
            inline constexpr uintptr_t Definition = 0x80; // Item::info
            inline constexpr uintptr_t ItemID     = 0x98; // Item::uid (64-bit item UID)
            inline constexpr uintptr_t HeldEntity = 0x60; // Item::heldEntity (EntityRef: cached entity and network ID)
            inline constexpr uintptr_t HeldNetworkID = 0x68; // Item::heldEntity -> EntityRef::networkID (64-bit)
        }

        namespace ItemContainer
        {
            inline constexpr uintptr_t ItemList = 0x58; // ItemContainer::itemList
        }

        namespace Inventory
        {
            inline constexpr uintptr_t Belt     = 0x58; // PlayerInventory::containerBelt
            inline constexpr uintptr_t Clothing = 0x18;         // PlayerInventory.containerWear
        }

        namespace PlayerEyes
        {
            inline constexpr uintptr_t Owner        = 0x10;     // EntityComponent<BasePlayer>::owner
            inline constexpr uintptr_t ViewOffset   = 0x64;     // encrypted Vector3; never write a raw vector here
            inline constexpr uintptr_t BodyRotation = 0x18;     // quaternion setter RVA 0x61CF5A0
            inline constexpr uintptr_t CameraRotation = 0x74;   // render cache; not the firing rotation
        }

        namespace BaseProjectile {
            inline constexpr uintptr_t recoil                     = 0x410; // BaseProjectile::recoil
            inline constexpr uintptr_t automatic                  = 0x3A0; // BaseProjectile::automatic
            inline constexpr uintptr_t isBurstWeapon              = 0x447; // BaseProjectile::isBurstWeapon
            inline constexpr uintptr_t internalBurstFireRateScale = 0x450; // BaseProjectile::internalBurstFireRateScale
            inline constexpr uintptr_t SuccessFraction            = 0x4C8; // FlintStrikeWeapon::successFraction (Eoka only)
            inline constexpr uintptr_t DidSparkThisFrame          = 0x4D8; // FlintStrikeWeapon::didSparkThisFrame (Eoka only)

            inline constexpr uintptr_t viewModel         = 0x2E0; // HeldEntity::viewModel
            inline constexpr uintptr_t is_reloading      = 0x49C;           // BaseProjectile.isReloading
            inline constexpr uintptr_t reloadDuration    = 0x3E0; // BaseProjectile::reloadTime
            inline constexpr uintptr_t sightAimConeScale = 0x420; // BaseProjectile::aimCone
            inline constexpr uintptr_t hipAimConeScale   = 0x424; // BaseProjectile::hipAimCone

            namespace viewModels {
                inline constexpr uintptr_t baseviewModel = 0x28; // ViewModel::instance (managed BaseViewModel)

                namespace baseViewModel {
                    inline constexpr uintptr_t Animator = 0xF0; // BaseViewModel::animator
                    inline constexpr uintptr_t ViewmodelBob = 0xD8; // BaseViewModel::bob
                    inline constexpr uintptr_t viewmodelSway = 0xD0; // BaseViewModel::sway
                    inline constexpr uintptr_t viewmodelLower = 0x130; // BaseViewModel::lower
                    inline constexpr uintptr_t ironSights = 0xC0; // BaseViewModel::ironsights

                    namespace ViewmodelLower {
                        inline constexpr uintptr_t lowerOnSprint       = 0x20; // ViewmodelLower::lowerOnSprint
                        inline constexpr uintptr_t lowerWhenCantAttack = 0x21; // ViewmodelLower::lowerWhenCantAttack
                        inline constexpr uintptr_t shouldLower         = 0x28; // ViewmodelLower::shouldLower
                    }

                    namespace ViewmodelSway {
                        inline constexpr uintptr_t positionalSwaySpeed = 0x20; // ViewmodelSway::positionalSwaySpeed
                        inline constexpr uintptr_t rotationSwayAmount  = 0x2C; // ViewmodelSway::rotationSwayAmount
                    }

                    namespace viewmodelBob {
                        inline constexpr uintptr_t bobAmountRun  = 0x2C; // ViewmodelBob::bobAmountRun
                        inline constexpr uintptr_t bobAmountWalk = 0x28; // ViewmodelBob::bobAmountWalk
                        inline constexpr uintptr_t bobSpeedRun   = 0x24; // ViewmodelBob::bobSpeedRun
                        inline constexpr uintptr_t bobSpeedWalk  = 0x20; // ViewmodelBob::bobSpeedWalk
                    }
                }
            }
        }

        namespace PlayerInput
        {
            inline constexpr uintptr_t BodyAngles = 0x44;       // PlayerInput.bodyAngles
        }

        namespace ItemPickup
        {
            inline constexpr uintptr_t ItemDefinition = 0x238; // ItemPickup::itemDef
        }

        namespace RecoilProperties
        {
            inline constexpr uintptr_t NewRecoilOverride = 0x80; // RecoilProperties::newRecoilOverride
            inline constexpr uintptr_t RecoilYawMin      = 0x18; // RecoilProperties::recoilYawMin
            inline constexpr uintptr_t RecoilYawMax      = 0x1C; // RecoilProperties::recoilYawMax
            inline constexpr uintptr_t RecoilPitchMin    = 0x20; // RecoilProperties::recoilPitchMin
            inline constexpr uintptr_t RecoilPitchMax    = 0x24; // RecoilProperties::recoilPitchMax
        }
    }

    template<typename T> inline bool ReadChecked(uintptr_t address, T& value) {
        value = {};
        return address >= 0x10000 && address <= 0x7FFFFFFFFFFF - sizeof(T)
            && Rust::Memory->ReadBytes(address, sizeof(T), reinterpret_cast<BYTE*>(&value));
    }
    inline uintptr_t Il2CppGetHandle(uint64_t handle) {
        if (!handle) return 0;
        uint64_t stored = 0;
        if (!(handle & 1)) return ReadChecked(handle, stored) ? stored : 0;
        const auto page = handle & 0xFFFFFFFFFFFFE000ull;
        const auto slots = page + 0x28;
        uint8_t kind = 0;
        uint32_t capacity = 0, bits = 0;
        uintptr_t bitmap = 0;
        if (handle < slots || !ReadChecked(page + 0x20, kind) || kind >= 4
            || !ReadChecked(page + 0x1C, capacity)) return 0;
        const auto index = (handle - slots) / 8;
        if (index >= capacity || !ReadChecked(page + 0x10, bitmap) || !bitmap
            || !ReadChecked(bitmap + (index / 32) * 4, bits)
            || !(bits & (1u << (index % 32))) || !ReadChecked(slots + index * 8, stored)) return 0;
        return kind <= 1 ? (stored ? ~stored : 0) : stored;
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
                    return ((value - 0x60105F37u) ^ 0xFDF79DD2u) - 0x6176128Du;
                });
            }
            static_assert(ActiveItem(0xFC91EE96FC91EE96ull) == 0);
            static_assert(ActiveItem(0xFC91EE96FF6FCFD7ull) == 0x132DAE5ull);
            static_assert(ActiveItem(0xFF6FCFD7FC91EE96ull) == 0x132DAE500000000ull);

            inline uintptr_t Eyes(uintptr_t field)
            {
                uint8_t valid = 0;
                uint64_t raw = 0, after = 0;
                if (!field || !ReadChecked(field + 0x14, valid) || !valid
                    || !ReadChecked(field + 0x18, raw) || !raw) return 0;
                const auto word = [](uint32_t v) {
                    v = std::rotl(v + 0x3129F7D2u, 20);
                    v ^= 0x0D5CEEA8u;
                    return v + 0xC51C2848u;
                };
                const uint64_t decoded = static_cast<uint64_t>(word(static_cast<uint32_t>(raw)))
                    | (static_cast<uint64_t>(word(static_cast<uint32_t>(raw >> 32))) << 32);
                const auto object = Il2CppGetHandle(decoded);
                return ReadChecked(field + 0x18, after) && after == raw
                    && ReadChecked(field + 0x14, valid) && valid ? object : 0;
            }

            inline constexpr uint64_t Inventory(uint64_t encrypted) {
                return Words(encrypted, [](uint32_t value) {
                    return (((value + 0x28AADF17u) ^ 0x8B2FF959u) + 0x7C38A01Au) ^ 0xD8B02E96u;
                });
            }
        }

        namespace BaseNetworkable
        {
            // BaseNetworkableStatic.clientEntities, encrypted value read at +0x18.
            inline uintptr_t Resolve(uint64_t decoded)
            {
                if (!decoded) return 0;
                return (decoded & 1) ? Il2CppGetHandle(decoded)
                    : Rust::Memory->Read<uintptr_t>(decoded);
            }

            inline uintptr_t First(uint64_t encrypted)
            {
                if (!encrypted) return 0;
                const auto word = [](uint32_t v) {
                    return std::rotl(v + 0x03C63355u, 5) + 0x6EAC64B4u;
                };
                const uint64_t decoded = static_cast<uint64_t>(word(static_cast<uint32_t>(encrypted)))
                    | (static_cast<uint64_t>(word(static_cast<uint32_t>(encrypted >> 32))) << 32);
                return Resolve(decoded);
            }

            // EntityRealm.entityList, encrypted value read at +0x18.
            inline uintptr_t Second(uint64_t encrypted)
            {
                if (!encrypted) return 0;
                const auto word = [](uint32_t v) {
                    return std::rotl((v ^ 0x62B68A42u) + 0x0FE02568u, 7) ^ 0x008A4BABu;
                };
                const uint64_t decoded = static_cast<uint64_t>(word(static_cast<uint32_t>(encrypted)))
                    | (static_cast<uint64_t>(word(static_cast<uint32_t>(encrypted >> 32))) << 32);
                return Resolve(decoded);
            }

            inline uint32_t PrefabId(uint32_t encrypted)
            {
                return (((encrypted ^ 0x71F820D4u) + 0x0A3AD81Fu) ^ 0x9195BA24u) - 0x3B4AEB2Bu;
            }
        }
    }
}
