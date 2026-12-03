#pragma once
#include "SP/eModelType.h"
#include "SP/eUFOType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cCultureSet.h"
#include "SP/cGonzagoTimer.h"
namespace SP { namespace Audio { class cICityMusic; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSpeciesProfile; }
namespace SP { class cStarRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cISerializableObject.h"
#include "SP/cSPIdentity.h"
#include "EA/AutoRefCount_SP__Audio__cICityMusic_.h"
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
#include "EA/AutoRefCount_SP__cStarRecord_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_10_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x279b6, size=0x128
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cCultureSet;
}
namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cEmpire : public SP::cISerializableObject, private EA::RefCountTemplate_int_, public SP::cSPIdentity
    {
    public:
        enum eTrait {
            kTraitNone = 0,
            kTraitStingy = 1,
            kTraitGenerous = 2,
            kTraitAccidentProne = 3,
            kNumTraits = 4,
        };
        enum eEmpireFlags {
            kHasSuedForPeace = 0,
            kDEPRECATED_EmpireFlag1 = 1,
            kOpenToTrades = 2,
            kHasTalkedToPlayer = 3,
            kStarGraphNeedsUpdating = 4,
            kScannable = 5,
            kIsPlayerControlled = 6,
            kHasWarnedOrWelcomedPlayer = 7,
            kPlayerHasVisited = 8,
            kAwarenessDisabled = 9,
            kNumFlags = 10,
        };
        enum eArchetype {
            kArchetypeWarrior = 0,
            kArchetypeTrader = 1,
            kArchetypeScientist = 2,
            kArchetypeShaman = 3,
            kArchetypeBard = 4,
            kArchetypeZealot = 5,
            kArchetypeDiplomat = 6,
            kArchetypeEcologist = 7,
            kArchetypeGrob = 8,
            kNumArchetypes = 9,
            kArchetypeNoneEco = 9,
            kArchetypeNoneCul = 10,
            kArchetypeNoneMil = 11,
        };
        cEmpire(const SP::cEmpire *);
        cEmpire();
        virtual ~cEmpire();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        void Init(unsigned int, bool8);
        void Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 WriteSerializableObjectCheck();
        static SP::cDataSerializerGeneric smDataSerializerListEmpire_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        void SetPoliticalID(unsigned int);
        unsigned int GetPoliticalID();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void AddPlanet(const SP::cPlanetRecord *);
        void AddStar(SP::cStarRecord *);
        bool8 RemovePlanet(const SP::cPlanetRecord *);
        bool8 RemoveStar(SP::cStarRecord *, bool8);
        SP::cPlanetRecord * GetHomePlanet();
        SP::cStarRecord * GetHomeStar();
        void SetHomePlanet(const SP::cPlanetRecord *);
        void SetHomeStar(SP::cStarRecord *);
        void Destroy();
        bool8 UpdateStarGraph();
        const eastl::basic_string_wchar_t_eastl__allocator_ * GetUIName(bool8);
        bool8 HasColonizedStar(const SP::cStarRecord *);
        bool8 HasColonizedPlanet(const SP::cPlanetRecord *);
        bool8 HasWarnedOrWelcomedPlayer();
        void WarnPlayer();
        void WelcomePlayer();
        bool8 PlayerHasVisited();
        void SetPlayerHasVisited();
        bool8 HasTalkedToPlayer();
        void SetHasTalkedToPlayer();
        bool8 IsHostileToPlayer();
        bool8 ShouldInterceptPlayer();
        void StartDemandForTribute();
        bool8 IsDemandForTributeInProgress();
        bool8 HasDemandForTributeExpired();
        void EndDemandForTribute();
        const EA::ResourceMan::Key * GetUFOKey();
        void SetUFOKey(const EA::ResourceMan::Key *);
        eastl::basic_string_wchar_t_eastl__allocator_ mEmpireName;  // 0x30
        SP::cEmpire::eArchetype GetArchetype();
        SP::cEmpire::eTrait GetTrait();
        unsigned int GetPersonalityTuningID();
        bool8 IsGrob();
        bool8 IsPlayerControlled();
        void SetPlayerControlled();
        void SetOpenToTrades(bool8);
        bool8 GetOpenToTrades();
        void SetArchetype(SP::cEmpire::eArchetype);
        void SetTrait(SP::cEmpire::eTrait);
        const eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ * GetStars();
        const eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ * GetNextStarTowardsHome();
        SP::cStarRecord * GetNearestStar(cSPVector3);
        const SP::cSpeciesProfile * GetSpecies();
        void SetSpecies(const SP::cSpeciesProfile *);
        bool8 GetColonizedPlanets(eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ *, bool8);
        cSPColorRGB GetColor();
        int mSueForPeaceMoney;  // 0x40
        float mSueForPeaceChance;  // 0x44
        unsigned int mCurrentGameMode;  // 0x48
        char mColorIndex;  // 0x4c
        void SetStarGraphUpdate(bool8);
        bool8 NeedToUpdateStarGraph();
        int GetEmpireMoney();
        void DeltaEmpireMoney(int);
        void SetEmpireMoney(int);
        int GetTravelDistance();
        void SetTravelDistance(int);
        int GetWeaponryLevel();
        float GetBackgroundFighterDPS();
        float GetBackgroundBomberDPS();
        float GetBackgroundTurretDPS();
        float GetUFOHealth(SP::eUFOType);
        float GetTurretHealth();
        SP::Audio::cICityMusic * GetCityMusic();
        SP::cEmpire * GetRandomEnemy(bool8);
        bool8 HasAnyEnemies();
        void CacheAddEnemy(SP::cEmpire *);
        void CacheRemoveEnemy(SP::cEmpire *);
        bool8 IsEmpireAnEnemy(unsigned int);
        bool8 IsEmpireAnEnemy(SP::cEmpire *);
        SP::cEmpire * GetRandomAlly(bool8);
        bool8 HasAnyAllies();
        void CacheAddAlly(SP::cEmpire *);
        void CacheRemoveAlly(SP::cEmpire *);
        bool8 IsEmpireAnAlly(unsigned int);
        bool8 IsEmpireAnAlly(SP::cEmpire *);
        const eastl::vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_ * GetEnemyList();
        const eastl::vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_ * GetAllyList();
        void InitRelationshipToEmpire(SP::cEmpire *);
        void SetSuedForPeace(bool8);
        bool8 HasSuedForPeace();
        void SetScannable(bool8);
        bool8 IsScannable();
        SP::cCultureSet GetCultureSet();
        void SetCultureSet(const SP::cCultureSet *);
        void SetModelKey(SP::eModelType, const EA::ResourceMan::Key *);
        const char * DebugArchetype();
    protected:
        void PickRandomPersonality();
    private:
        eastl::bitset_10_ mFlags;  // 0x50
        SP::cEmpire::eTrait mTrait;  // 0x54
        SP::cEmpire::eArchetype mArchetype;  // 0x58
        eastl::vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_ mEnemies;  // 0x5c
        eastl::vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_ mAllies;  // 0x6c
        unsigned int mPoliticalID;  // 0x7c
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mStars;  // 0x80
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mNextStarTowardsHome;  // 0x90
        unsigned int mHomeStar;  // 0xa0
        unsigned int mHomePlanet;  // 0xa4
        EA::ResourceMan::Key mUFOKey;  // 0xa8
        int mEmpireMoney;  // 0xb4
        unsigned char mTravelDistance;  // 0xb8
        int mWeaponry;  // 0xbc
        float mStrength;  // 0xc0
        float mBackgroundFighterDPS;  // 0xc4
        float mBackgroundBomberDPS;  // 0xc8
        float mBackgroundTurretDPS;  // 0xcc
        float mTurretHealth;  // 0xd0
        eastl::vector_float_eastl__sp_vector_allocator_ mUFOHealth;  // 0xd4
        EA::AutoRefCount_SP__Audio__cICityMusic_ mCityMusic;  // 0xe4
        static eastl::basic_string_wchar_t_eastl__allocator_ sStringUnscannableName;  // static const/member (value not captured)
        static bool8 sStringCached;  // static const/member (value not captured)
        SP::cCultureSet mCultureSet;  // 0xe8
        SP::cGonzagoTimer mDemandForTributeTimer;  // 0x108
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEmpire) == 0x128, "SP::cEmpire size mismatch vs pre-release PDB");
}
