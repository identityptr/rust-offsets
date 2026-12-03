#pragma once
#include "../Include.h"
#include <bit>
#include <cstdint>

namespace Rust
{
    namespace Offsets
    {
        inline constexpr uintptr_t GetHandle = 0x812930;  // il2cpp_gchandle_get_target (native function RVA)

        namespace BaseNetworkable
        {
            inline constexpr uintptr_t Pointer            = 0x132B7288;  // BaseNetworkableStatic::TypeInfo
            inline constexpr uintptr_t StaticFields       = 0xB8;        // Il2CppClass::static_fields
            inline constexpr uintptr_t WrapperClass       = 0x30;        // BaseNetworkableStatic::clientEntities
            inline constexpr uintptr_t ParentStaticFields = 0x18;        // EntityRealm::entityList
            inline constexpr uintptr_t PrefabId           = 0x58;        // BaseNetworkable::prefabID
            inline constexpr uintptr_t Entity             = 0x10;        // ListDictionary::vals
            inline constexpr uintptr_t Array              = 0x10;        // BufferList::buffer
            inline constexpr uintptr_t Size               = 0x18;        // BufferList::count
            inline constexpr uintptr_t Object             = 0x10;        // UnityEngine.Object::m_CachedPtr (managed -> native)
            inline constexpr uintptr_t GameObject         = 0x20;        // NativeComponent::gameObject
        }

        namespace LocalPlayerStatic
        {
            inline constexpr uintptr_t TypeInfo = 0x13251540;  // LocalPlayerStatic::TypeInfo
            inline constexpr uintptr_t Entity   = 0x1B8;       // LocalPlayerStatic::Entity (encrypted wrapper)
        }

        namespace Camera
        {
            inline constexpr uintptr_t Pointer               = 0x13315DD8;  // MainCamera::TypeInfo
            inline constexpr uintptr_t StaticFields          = 0xB8;        // Il2CppClass::static_fields
            inline constexpr uintptr_t Instance              = 0x8;         // MainCamera::mainCamera (static field)
            inline constexpr uintptr_t Parent                = 0x10;        // UnityEngine.Object::m_CachedPtr (managed -> native)
            inline constexpr uintptr_t ViewMatrix            = 0x70;        // NativeCamera::worldToCameraMatrix
            inline constexpr uintptr_t ProjMatrix            = 0xB0;        // NativeCamera::projectionMatrix
            inline constexpr uintptr_t FieldOfView           = 0x170;       // NativeCamera::fieldOfView
            inline constexpr uintptr_t Aspect                = 0x4E0;       // NativeCamera::aspect
            inline constexpr uintptr_t NearClip              = 0x454;       // NativeCamera::nearClipPlane
            inline constexpr uintptr_t FarClip               = 0x458;       // NativeCamera::farClipPlane
            inline constexpr uintptr_t ProjectionDirty       = 0x500;       // NativeCamera::projectionMatrixDirty
            inline constexpr uintptr_t ProjectionMode        = 0x504;       // NativeCamera::projectionMatrixMode
            inline constexpr uintptr_t Orthographic          = 0x513;       // NativeCamera::orthographic
            inline constexpr uintptr_t NonJitteredValid      = 0x546;       // NativeCamera::nonJitteredProjectionValid
            inline constexpr uintptr_t NonJitteredProjection = 0x748;       // NativeCamera::nonJitteredProjectionMatrix
        }

        namespace Object
        {
            inline constexpr uintptr_t Name = 0x50;  // NativeGameObject::name
        }

        namespace BasePlayer
        {
            inline constexpr uintptr_t DisplayName                = 0x568;  // BasePlayer::_displayName
            inline constexpr uintptr_t PlayerFlags                = 0x758;  // BasePlayer::playerFlags
            inline constexpr uintptr_t PlayerModel                = 0x4F8;  // BasePlayer::playerModel
            inline constexpr uintptr_t ModelState                 = 0x318;  // BasePlayer::modelState
            inline constexpr uintptr_t CurrentTeam                = 0x5A8;  // BasePlayer::currentTeam
            inline constexpr uintptr_t Inventory                  = 0x478;  // BasePlayer::inventory
            inline constexpr uintptr_t Eyes                       = 0x328;  // BasePlayer::eyes
            inline constexpr uintptr_t Input                      = 0x768;  // BasePlayer::input
            inline constexpr uintptr_t ActiveItem                 = 0x5D8;  // BasePlayer::clActiveItem (encrypted 64-bit item UID)
            inline constexpr uintptr_t clothingBlocksAiming       = 0x844;  // BasePlayer::clothingBlocksAiming
            inline constexpr uintptr_t clothingMoveSpeedReduction = 0x848;  // BasePlayer::clothingMoveSpeedReduction
            inline constexpr uintptr_t clothingWaterSpeedBonus    = 0x84C;  // BasePlayer::clothingWaterSpeedBonus
            inline constexpr uintptr_t Movement                   = 0x438;  // BasePlayer::movement
        }

        namespace BaseCombatEntity
        {
            inline constexpr uintptr_t LifeState      = 0x2B0;  // BaseCombatEntity::lifestate
            inline constexpr uintptr_t Model          = 0x1C0;  // BaseEntity::model
            inline constexpr uintptr_t Health         = 0x2BC;  // BaseCombatEntity::_health
            inline constexpr uintptr_t MaxHealth      = 0x2C0;  // BaseCombatEntity::_maxHealth
            inline constexpr uintptr_t ShowHealthInfo = 0x2A8;  // BaseCombatEntity::ShowHealthInfo
        }

        namespace Model
        {
            inline constexpr uintptr_t BoneTransform = 0x50;  // Model::boneTransforms
        }

        namespace Bone
        {
            inline constexpr uintptr_t Transform = 0x10;  // UnityEngine.Object::m_CachedPtr (managed Transform -> native)
        }

        namespace PlayerModel
        {
            inline constexpr uintptr_t _multiMesh = 0x5A0;  // PlayerModel::_multiMesh
            inline constexpr uintptr_t Position   = 0x4F8;  // PlayerModel::position
            inline constexpr uintptr_t Velocity   = 0x51C;  // PlayerModel::newVelocity
        }

        namespace ItemDefinition
        {
            inline constexpr uintptr_t ShortName          = 0x28;  // ItemDefinition::shortname
            inline constexpr uintptr_t ItemDisplayName    = 0x40;  // ItemDefinition::displayName
            inline constexpr uintptr_t ItemDisplayEnglish = 0x20;  // Translate.Phrase::legacyEnglish
        }

        namespace ItemModProjectile
        {
            inline constexpr uintptr_t ProjectileSpread         = 0x3C;  // ItemModProjectile::projectileSpread
            inline constexpr uintptr_t ProjectileVelocity       = 0x40;  // ItemModProjectile::projectileVelocity
            inline constexpr uintptr_t ProjectileVelocitySpread = 0x44;  // ItemModProjectile::projectileVelocitySpread
        }

        namespace Projectile
        {
            inline constexpr uintptr_t Drag    = 0x34;  // Projectile::drag
            inline constexpr uintptr_t Gravity = 0x38;  // Projectile::gravityModifier
        }

        namespace Magazine
        {
            inline constexpr uintptr_t ItemDefinition = 0x10;  // BaseProjectile.Magazine::definition
            inline constexpr uintptr_t Magazine       = 0x20;  // BaseProjectile.Magazine::ammoType
            inline constexpr uintptr_t AmmoType       = 0x20;  // BaseProjectile.Magazine::ammoType
        }

        namespace HeldEntity
        {
            inline constexpr uintptr_t Magazine                = 0x3E8;  // BaseProjectile::primaryMagazine
            inline constexpr uintptr_t ProjectileVelocityScale = 0x39C;  // BaseProjectile::projectileVelocityScale
        }

        namespace Item
        {
            inline constexpr uintptr_t Definition    = 0x68;  // Item::info
            inline constexpr uintptr_t ItemID        = 0xE8;  // Item::uid (64-bit item UID)
            inline constexpr uintptr_t HeldEntity    = 0x70;  // Item::heldEntity (EntityRef: cached entity and network ID)
            inline constexpr uintptr_t HeldNetworkID = 0x78;  // Item::heldEntity -> EntityRef::networkID (64-bit)
        }

        namespace ItemContainer
        {
            inline constexpr uintptr_t ItemList = 0x30;  // ItemContainer::itemList
        }

        namespace Inventory
        {
            inline constexpr uintptr_t Belt     = 0x60;  // PlayerInventory::containerBelt
            inline constexpr uintptr_t Clothing = 0x70;  // PlayerInventory::containerWear
        }

        namespace PlayerEyes
        {
            inline constexpr uintptr_t Owner          = 0x10;  // EntityComponent<BasePlayer>::owner
            inline constexpr uintptr_t ViewOffset     = 0x74;  // PlayerEyes::viewOffset
            inline constexpr uintptr_t BodyRotation   = 0x54;  // PlayerEyes::bodyRotation
            inline constexpr uintptr_t CameraRotation = 0x18;  // PlayerEyes::cameraRotation (render cache)
        }

        namespace BaseProjectile
        {
            inline constexpr uintptr_t recoil                     = 0x410;  // BaseProjectile::recoil
            inline constexpr uintptr_t automatic                  = 0x3A0;  // BaseProjectile::automatic
            inline constexpr uintptr_t isBurstWeapon              = 0x447;  // BaseProjectile::isBurstWeapon
            inline constexpr uintptr_t internalBurstFireRateScale = 0x450;  // BaseProjectile::internalBurstFireRateScale
            inline constexpr uintptr_t SuccessFraction            = 0x4C8;  // FlintStrikeWeapon::successFraction
            inline constexpr uintptr_t DidSparkThisFrame          = 0x4D8;  // FlintStrikeWeapon::didSparkThisFrame
            inline constexpr uintptr_t viewModel                  = 0x208;  // HeldEntity::viewModel
            inline constexpr uintptr_t is_reloading               = 0x48C;  // BaseProjectile::isReloading
            inline constexpr uintptr_t reloadDuration             = 0x3E0;  // BaseProjectile::reloadTime
            inline constexpr uintptr_t sightAimConeScale          = 0x420;  // BaseProjectile::aimCone
            inline constexpr uintptr_t hipAimConeScale            = 0x424;  // BaseProjectile::hipAimCone

            namespace viewModels
            {
                inline constexpr uintptr_t baseviewModel = 0x28;  // ViewModel::instance (managed BaseViewModel)

                namespace baseViewModel
                {
                    inline constexpr uintptr_t Animator       = 0xB0;  // BaseViewModel::animator
                    inline constexpr uintptr_t ViewmodelBob   = 0xD0;  // BaseViewModel::bob
                    inline constexpr uintptr_t viewmodelSway  = 0x98;  // BaseViewModel::sway
                    inline constexpr uintptr_t viewmodelLower = 0xC8;  // BaseViewModel::lower
                    inline constexpr uintptr_t ironSights     = 0xC0;  // BaseViewModel::ironsights

                    namespace ViewmodelLower
                    {
                        inline constexpr uintptr_t lowerOnSprint       = 0x20;  // ViewmodelLower::lowerOnSprint
                        inline constexpr uintptr_t lowerWhenCantAttack = 0x21;  // ViewmodelLower::lowerWhenCantAttack
                        inline constexpr uintptr_t shouldLower         = 0x28;  // ViewmodelLower::shouldLower
                    }

                    namespace ViewmodelSway
                    {
                        inline constexpr uintptr_t positionalSwaySpeed = 0x20;  // ViewmodelSway::positionalSwaySpeed
                        inline constexpr uintptr_t rotationSwayAmount  = 0x2C;  // ViewmodelSway::rotationSwayAmount
                    }

                    namespace viewmodelBob
                    {
                        inline constexpr uintptr_t bobAmountRun  = 0x2C;  // ViewmodelBob::bobAmountRun
                        inline constexpr uintptr_t bobAmountWalk = 0x28;  // ViewmodelBob::bobAmountWalk
                        inline constexpr uintptr_t bobSpeedRun   = 0x24;  // ViewmodelBob::bobSpeedRun
                        inline constexpr uintptr_t bobSpeedWalk  = 0x20;  // ViewmodelBob::bobSpeedWalk
                    }
                }
            }
        }

        namespace PlayerInput
        {
            inline constexpr uintptr_t BodyAngles = 0x44;  // PlayerInput::bodyAngles
        }

        namespace ItemPickup
        {
            inline constexpr uintptr_t ItemDefinition = 0x238;  // ItemPickup::itemDef
        }

        namespace RecoilProperties
        {
            inline constexpr uintptr_t NewRecoilOverride = 0x80;  // RecoilProperties::newRecoilOverride
            inline constexpr uintptr_t RecoilYawMin      = 0x18;  // RecoilProperties::recoilYawMin
            inline constexpr uintptr_t RecoilYawMax      = 0x1C;  // RecoilProperties::recoilYawMax
            inline constexpr uintptr_t RecoilPitchMin    = 0x20;  // RecoilProperties::recoilPitchMin
            inline constexpr uintptr_t RecoilPitchMax    = 0x24;  // RecoilProperties::recoilPitchMax
        }
    }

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
                    return (std::rotl((std::rotl(value, 16) + 0x4CE31265u), 21) + 0x1A999560u);
                });
            }

            inline uintptr_t Eyes(uintptr_t field)
            {
                uint8_t valid = 0;
                uint64_t raw = 0, after = 0;
                if (!field || !ReadChecked(field + 0x10, valid) || !valid
                    || !ReadChecked(field + 0x18, raw) || !raw) return 0;
                const auto decoded = Words(raw, [](uint32_t value) {
                    return std::rotl((std::rotl((value + 0x72B7309Bu), 9) + 0x718D472Du), 4);
                });
                const auto object = Il2CppGetHandle(decoded);
                return ReadChecked(field + 0x18, after) && after == raw
                    && ReadChecked(field + 0x10, valid) && valid ? object : 0;
            }

            inline constexpr uint64_t Inventory(uint64_t encrypted) {
                return Words(encrypted, [](uint32_t value) {
                    return std::rotl(((value ^ 0x15952128u) + 0x99F55764u), 24);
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
                return Resolve(Words(encrypted, [](uint32_t value) {
                    return std::rotl((std::rotl(value, 11) + 0x37DEA97Eu), 11);
                }));
            }

            inline uintptr_t Second(uint64_t encrypted)
            {
                if (!encrypted) return 0;
                return Resolve(Words(encrypted, [](uint32_t value) {
                    return std::rotl((((value ^ 0x631555BEu) - 0x188E59B1u) ^ 0xA8AA6EE4u), 27);
                }));
            }

            inline constexpr uint32_t PrefabId(uint32_t value) {
                return std::rotl(((value + 0x20966D2Au) ^ 0x97E4FE5Bu), 13);
            }
        }
    }
}
