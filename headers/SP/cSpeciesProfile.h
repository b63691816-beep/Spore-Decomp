#pragma once
#include "SP/cCreatureAbility.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eModelType.h"
namespace SP { class cAnimatingCreature; }
namespace SP { class cCapsInfo; }
namespace SP { class cCreatureAbility; }
namespace SP { class cPropertyList; }
namespace SP { class cRuntimeCreatureResource; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_unsigned_long_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cCreatureAbility_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_hash_map_unsigned_int_SP__cCapsInfo_32_33_1_eastl__hash_unsigned_int__eastl__equal_t_b64890bb.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCreatureAbility__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_long_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x173fa, size=0x6bc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eModelType;
}
class cSPColorRGB;
class cSPVector3;

namespace SP {
    class cSpeciesProfile
    {
    public:
        enum tDaylightPreference {
            kNocturnal = 0,
            kCrepuscular = 1,
            kDiurnal = 2,
        };
        enum eStrafeMode {
            kNoStrafe = 0,
            kScaledStrafe = 1,
            kFullStrafe = 2,
        };
        enum eDominantAbilityType {
            kAbilityTypeEqual = 0,
            kAbilityTypeSocial = 1,
            kAbilityTypeAttack = 2,
        };
        enum __unnamed {
            kSkinPaintSlots = 3,
        };
        enum HuntingStyle {
            kSolo = 0,
            kPack = 1,
        };
        cSpeciesProfile(const SP::cSpeciesProfile *);
        cSpeciesProfile(const EA::ResourceMan::Key *, bool8);
        cSpeciesProfile();
        float GetStealthStat();
        float GetSpeedStat();
        float GetSocialStat();
        float GetDefenseStat();
        float GetCutenessStat();
        float GetAttackStat();
        bool8 Update(const SP::cRuntimeCreatureResource *);
        bool8 Update(const EA::ResourceMan::Key *);
        void CalcPreferredAbilityTypes();
        unsigned int GetMyAbilityOfType(SP::cCreatureAbility::ability_type);
        unsigned int GetAbilityLevelForType(SP::cCreatureAbility::ability_type);
        unsigned int GetRandomSocialAbility();
        bool8 FillInProfileValues(const SP::cCreatureAbility *, SP::cPropertyList *);
        void AddAbilityToCategory(SP::cCreatureAbility *);
        void GetUiName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void IncrementCreatureSeq();
        const SP::cCapsInfo * GetCapsInfo(unsigned int);
        eastl::fixed_hash_map_unsigned_int_SP__cCapsInfo_32_33_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ capsInfos;  // 0x0
        cSPColorRGB mSkinColors[3];  // 0x4e0  (was [36] in PDB dump: dim was bytes, sizeof(cSPColorRGB)=12)
        EA::ResourceMan::Key animatedCreatureKey;  // 0x504
        EA::ResourceMan::Key animatedBabyKey;  // 0x510
        eastl::basic_string_wchar_t_eastl__allocator_ animatedCreatureName;  // 0x51c
        eastl::basic_string_wchar_t_eastl__allocator_ animatedCreatureDesc;  // 0x52c
        unsigned int creatureSeq;  // 0x53c
        int costToMakeCreature;  // 0x540
        int base_speed_gear;  // 0x544
        float jumping_ability;  // 0x548
        float gliding_ability;  // 0x54c
        float flapping_ability;  // 0x550
        SP::cSpeciesProfile::eStrafeMode strafe_mode;  // 0x554
        cSPVector3 aabb_extents;  // 0x558
        cSPVector3 aabb_origin;  // 0x564
        float hit_points;  // 0x570
        float food_value;  // 0x574
        float totalCreatureMass;  // 0x578
        bool8 mHasRoots;  // 0x57c
        SP::eModelType mModelType;  // 0x580
        SP::cSpeciesProfile::HuntingStyle hunting_style;  // 0x584
        float num_feet;  // 0x588
        float num_graspers;  // 0x58c
        float num_mouths;  // 0x590
        float num_ears;  // 0x594
        float sum_cuteness_parts;  // 0x598
        float num_cuteness_parts;  // 0x59c
        float cuteness_stat_score;  // 0x5a0
        float social_stat_score;  // 0x5a4
        float attack_stat_score;  // 0x5a8
        float strongest_attack_score;  // 0x5ac
        float strongest_social_score;  // 0x5b0
        float meanLookingScore;  // 0x5b4
        float maxPartLevel;  // 0x5b8
        float averagePartLevel;  // 0x5bc
        unsigned int stealth_time;  // 0x5c0
        unsigned int sprint_time;  // 0x5c4
        float stealth_recharge;  // 0x5c8
        float sprint_recharge;  // 0x5cc
        unsigned int bite_level;  // 0x5d0
        unsigned int charge_level;  // 0x5d4
        unsigned int spit_level;  // 0x5d8
        unsigned int strike_level;  // 0x5dc
        unsigned int vocalize_level;  // 0x5e0
        unsigned int dance_level;  // 0x5e4
        unsigned int gesture_level;  // 0x5e8
        unsigned int posture_level;  // 0x5ec
        unsigned int stealth_level;  // 0x5f0
        unsigned int block_level;  // 0x5f4
        unsigned int call_level;  // 0x5f8
        unsigned int speed_level;  // 0x5fc
        unsigned int health_level;  // 0x600
        unsigned int carnivore_level;  // 0x604
        unsigned int herbivore_level;  // 0x608
        unsigned int jump_level;  // 0x60c
        unsigned int sprint_level;  // 0x610
        unsigned int sense_level;  // 0x614
        unsigned int glide_level;  // 0x618
        SP::cCreatureAbility::ability_type mPreferredSocialType;  // 0x61c
        SP::cCreatureAbility::ability_type mPreferredCombatType;  // 0x620
        unsigned int tribeAttackLevel;  // 0x624
        unsigned int tribeSocialLevel;  // 0x628
        unsigned int tribeArmorLevel;  // 0x62c
        unsigned int tribeGatherLevel;  // 0x630
        unsigned int tribeFishingLevel;  // 0x634
        float additionalAttackDamage;  // 0x638
        SP::cSpeciesProfile::eDominantAbilityType mDominantAbilityType;  // 0x63c
        unsigned int GetNumFruitBodyIdxs();
        const eastl::vector_unsigned_long_eastl__sp_vector_allocator_ * GetFruitBodyIdxs(const SP::cAnimatingCreature *) const;
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ * GetFruitBodyIdxs(const SP::cAnimatingCreature *);
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mFruitTransforms;  // 0x640
        bool8 mIsPlant;  // 0x650
        unsigned int GetNumMouthBodyIdxs();
        const eastl::vector_unsigned_long_eastl__sp_vector_allocator_ * GetMouthBodyIdxs(const SP::cAnimatingCreature *) const;
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ * GetMouthBodyIdxs(const SP::cAnimatingCreature *);
        unsigned int GetNumGrasperBodyIdxs();
        const eastl::vector_unsigned_long_eastl__sp_vector_allocator_ * GetGrasperBodyIdxs(const SP::cAnimatingCreature *) const;
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ * GetGrasperBodyIdxs(const SP::cAnimatingCreature *);
    private:
        void ConvertBlockIndicesToBodyIndices(const SP::cAnimatingCreature *);
        bool8 mBidxsConverted;  // 0x651
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ fruitIdxs;  // 0x654
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ mouthIdxs;  // 0x664
        eastl::vector_unsigned_long_eastl__sp_vector_allocator_ grasperIdxs;  // 0x674
    public:
        unsigned int mFootTypeInstanceID;  // 0x684
        SP::cSpeciesProfile::tDaylightPreference daylight_preference;  // 0x688
        eastl::vector_EA__AutoRefCount_SP__cCreatureAbility__eastl__sp_vector_allocator_ abilities;  // 0x68c
        eastl::vector_EA__AutoRefCount_SP__cCreatureAbility__eastl__sp_vector_allocator_ mPassiveAbilities;  // 0x69c
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mSocialIdxs;  // 0x6ac
        ~cSpeciesProfile();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpeciesProfile) == 0x6bc, "SP::cSpeciesProfile size mismatch vs pre-release PDB");
}
