#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x13e9e, size=0x170
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cCreatureAbility : public EA::RefCountTemplate_int_
    {
    public:
        enum effect_type {
            DIRECT_DAMAGE = 0,
            STUN = 1,
            DAMAGE_OVER_TIME = 2,
            FEAR = 3,
        };
        enum effect_kind {
            MELEE = 0,
            RANGED = 1,
            AREA_OF_EFFECT_POINT_BLANK = 2,
            AREA_OF_EFFECT_TARGETED = 3,
        };
        enum combat_effect {
            COMBAT_EFFECT_CRITICAL_HIT = 0,
            COMBAT_EFFECT_STUN = 1,
            COMBAT_EFFECT_DOT = 2,
            COMBAT_EFFECT_CONE_OF_DAMAGE = 3,
            NUM_COMBAT_EFFECTS = 4,
        };
        enum ability_type {
            ABILITY_NONE = 0,
            TRIBE_SOCIAL_HORN = 5,
            TRIBE_SOCIAL_MARACA = 6,
            TRIBE_SOCIAL_DIDGERIDOO = 7,
            WEAK_BITE = 8,
            STEALTH = 13,
            SPEED = 14,
            DEFENSE = 15,
            RECRUIT_CALL = 16,
            JUMPING = 17,
            GLIDING = 18,
            GRASP = 19,
            DIET = 27,
            SCAN = 29,
            BITE = 30,
            CHARGE = 31,
            SPIT = 32,
            STRIKE = 33,
            DANCE = 34,
            POSTURE = 35,
            GESTURE = 36,
            VOCALIZE = 37,
            SPRINT = 39,
            SENSE = 40,
            STOMP = 41,
            WEAPON_ATTACK = 42,
            WEAPON_SPEAR = 43,
            TRIBE_ATTACK = 44,
            TRIBE_SOCIAL = 45,
            TRIBE_ARMOR = 46,
            TRIBE_GATHER = 47,
            TRIBE_FISHING = 48,
            NUM_TYPES = 49,
        };
        enum ability_category {
            SOCIAL = 0,
            ATTACK = 1,
            NEUTRAL = 2,
            PASSIVE = 3,
        };
        cCreatureAbility(const SP::cCreatureAbility *);
        cCreatureAbility();
        SP::cCreatureAbility::ability_type type;  // 0x8
        SP::cCreatureAbility::ability_category category;  // 0xc
        eastl::basic_string_wchar_t_eastl__allocator_ name;  // 0x10
        EA::ResourceMan::Key iconKey;  // 0x20
        EA::ResourceMan::Key buttonIcons[9];  // 0x2c  (was [108] in PDB dump: dim was bytes, sizeof(EA::ResourceMan::Key)=12)
        int hotkey;  // 0x98
        float damage;  // 0x9c
        float rangedDamage;  // 0xa0
        float razeDamage;  // 0xa4
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ animationIDs;  // 0xa8
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ followerAnimationIDs;  // 0xb8
        unsigned int representativeAnimationID;  // 0xc8
        unsigned int babyGameAnimationID;  // 0xcc
        unsigned int GetNumAnimations();
        unsigned int GetAnimation(unsigned int);
        unsigned int GetFollowerAnimation(unsigned int);
        unsigned int GetBabyGameAnimation();
        unsigned int GetAssociatedHint();
        float GetMaxRange();
        bool8 IsRushingAttack();
        SP::cCreatureAbility::effect_type effectType;  // 0xd0
        SP::cCreatureAbility::effect_kind effectKind;  // 0xd4
        float effectDuration;  // 0xd8
        float effectDamage;  // 0xdc
        unsigned int muzzleEffectId;  // 0xe0
        unsigned int trailEffectId;  // 0xe4
        unsigned int impactEffectId;  // 0xe8
        float coneDamageDist;  // 0xec
        float coneDamageRadius;  // 0xf0
        float refresh;  // 0xf4
        float duration;  // 0xf8
        float recharge;  // 0xfc
        float range_max;  // 0x100
        float range_min;  // 0x104
        float energy_cost;  // 0x108
        float speed;  // 0x10c
        unsigned int speed_gear;  // 0x110
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ combatEffectTypes;  // 0x114
        eastl::vector_float_eastl__sp_vector_allocator_ combatEffectPercentages;  // 0x124
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ combatEffectEffectIds;  // 0x134
        float rushing_range;  // 0x144
        unsigned int rushingAnimationID;  // 0x148
        float rushing_speed_modifier;  // 0x14c
        float dnaPoints;  // 0x150
        bool8 mbHideInGame;  // 0x154
        bool8 mbInitVisible;  // 0x155
        bool8 mbAlwaysVisible;  // 0x156
        bool8 mbOnlyInSpace;  // 0x157
        bool8 mbAllowedInSpace;  // 0x158
        bool8 mbStandStill;  // 0x159
        bool8 mbUseForBabyGame;  // 0x15a
        uint64 mAbilityTypeBit;  // 0x160
        unsigned int mHintID;  // 0x168
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x16c
        virtual ~cCreatureAbility();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureAbility) == 0x170, "SP::cCreatureAbility size mismatch vs pre-release PDB");
}
