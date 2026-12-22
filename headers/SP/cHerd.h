#pragma once
#include "SP/cHerd_eTriState.h"
#include "SP/cEgg.h"
#include "cSPVector2.h"
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cEgg; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cNounConstructionData; }
namespace SP { class cNounDefinition; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSpeciesArchetype; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "EA/AutoRefCount_SP__cCreaturePersonalityData_.h"
#include "EA/AutoRefCount_SP__cEgg_.h"
#include "EA/AutoRefCount_SP__cNest_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal___.h"
#include "eastl/list_EA__AutoRefCount_SP__cSPCreatureAnimal__spstl__block_allocator_eastl__ListNode_EA__Au_91d7a4ad.h"
#include "eastl/vector_EA__AutoRefCount_SP__cEgg__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_bool_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x141ed, size=0x220
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cSpeciesProfile;
}
class cSPVector2;
class cSPVector3;

    #include "eastl/vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h"
namespace SP {
class cHerd : public SP::cGameData
    {
    public:
        typedef SP::cHerd_eTriState_Scope::eTriState eTriState;
        static const eTriState kFalse = SP::cHerd_eTriState_Scope::kFalse;
        static const eTriState kMaybe = SP::cHerd_eTriState_Scope::kMaybe;
        static const eTriState kTrue = SP::cHerd_eTriState_Scope::kTrue;
        enum eCreaturePersonality {
            kNone = 0,
            kEpicPredator = 1,
            kMigrator = 2,
            kDecorator = 3,
            kMonkey = 4,
            kStalker = 5,
            kGuard = 6,
            kPet = 7,
            kWaterPredator = 8,
            kCarcass = 9,
            kMiniBoss = 10,
        };
        cHerd(const SP::cHerd *);
        cHerd();
        virtual ~cHerd();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerListHerd_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 PostDataLoad(unsigned int);
        virtual bool8 CheckAndReplaceData();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 InitFromDefinition(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *);
        virtual void Init();
        virtual void Shutdown();
        void SpawnAnimals();
        bool8 GetIsEnabled();
        void SetIsEnabled(bool8);
        void OnAnimalRemoved(SP::cSPCreatureAnimal *);
        void Update(int);
        SP::cEgg * AddEggInNest(const cSPVector3 *, const cSPQuaternion *, bool8, SP::cEgg::EggState, SP::cSPCreatureAnimal *);
        void AddAvatarEggsInNest(const cSPVector3 *);
        void SetEggsInNest(bool8, const cSPVector3 *);
        bool8 GetEggsInNest();
        bool8 UnbrokenEggsInNest();
        void CheckForMonkeyPersonality();
        float GetPercentBabies();
        float GetPercentAvatarSpecies();
        bool8 HasEmptyGuardLocation();
        int ClaimEmptyGuardLocation(float, cSPVector3 *);
        void ReleaseGuardLocation(int);
        const cSPVector3 * GetWateringHole();
        void SetWateringHole(const cSPVector3 *);
        void ComputeHerdLocations();
        const cSPVector3 * GetPosition();
        void SetPosition(const cSPVector3 *);
        void UpdateFromArchetype(const SP::cSpeciesArchetype *, bool8);
        bool8 ShouldActivate();
        void ExtinctHerd();
        void SetBestFriends(bool8);
        const SP::cSpeciesProfile * GetProfileToSpawn();
        cSPVector3 mInitialPosition;  // 0x2c
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mHerd;  // 0x38
        eastl::vector_EA__AutoRefCount_SP__cEgg__eastl__sp_vector_allocator_ mEggs;  // 0x48
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mFeedingGrounds;  // 0x58
        bool8 mbCheckedForForests;  // 0x68
        unsigned int mCurrentFeedingGrounds;  // 0x6c
        bool8 mOwnedByAvatar;  // 0x70
        bool8 mbShouldEvolve;  // 0x71
        unsigned int mArchetype;  // 0x74
        unsigned int mArchetypeGroup;  // 0x78
        unsigned int mScheduleIndex;  // 0x7c
        float mDNAEvolutionThreshold;  // 0x80
        EA::ResourceMan::Key mOwnerSpeciesKey;  // 0x84
        const SP::cSpeciesProfile * mpOwnerSpecies;  // 0x90
        spstl::sp_fixed_vector<EA::ResourceMan::Key,4> mEvolvedSpeciesProfileKeys;  // 0x94
        spstl::sp_fixed_vector<bool,4> mEvolvedSpeciesUsedFallback;  // 0xd8
        const SP::cSpeciesProfile * GetProfileForGeneration(unsigned int, bool8 *);
        bool8 mbUsedArchetypeFallback;  // 0xf0
        unsigned int mGeneration;  // 0xf4
        int mTargetHerdSize;  // 0xf8
        int mInitialShortfall;  // 0xfc
        bool8 mbEggStatusChanged;  // 0x100
        unsigned int mNumGuards;  // 0x104
        int mNumBabies;  // 0x108
        float mTerritoryRadius;  // 0x10c
        int mNumGuardLocations;  // 0x110
        int mNumGuardsPerLocation;  // 0x114
        cSPVector2 mGuardMinMaxRadius;  // 0x118
        unsigned int mRespawnRate;  // 0x120
        int mActivateBrainLevel;  // 0x124
        int mDeactivateBrainLevel;  // 0x128
        bool8 mbOkayToRespawn;  // 0x12c
        int mEggIndex;  // 0x130
        SP::cGonzagoTimer mCallTimer;  // 0x138
        float mScaleMultiplier;  // 0x158
        float mHitpointOverride;  // 0x15c
        float mDamageMultiplier;  // 0x160
        SP::cHerd::eCreaturePersonality mCreaturePersonality;  // 0x164
        EA::AutoRefCount_SP__cCreaturePersonalityData_ mPersonalityData;  // 0x168
        EA::AutoRefCount_SP__cNest_ mpNest;  // 0x16c
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpHerdMom;  // 0x170
        eastl::list_EA__AutoRefCount_SP__cSPCreatureAnimal__spstl__block_allocator_eastl__ListNode_EA__AutoRefCount_SP__cSPCreatureAnimal____8___ mBabyFollowers;  // 0x174
        bool8 mbExtinction;  // 0x19c
        bool8 mbBestFriends;  // 0x19d
        bool8 mbTransientHerd;  // 0x19e
    private:
        void FindWateringHole();
        cSPVector3 NearbyLocationWithinTerritory(int);
        cSPVector3 GuardLocation(int);
        void SetupEggs(int);
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpEggLayer;  // 0x1a0
        bool8 mbEggsInNest;  // 0x1a4
        SP::cGonzagoTimer mRespawnTimer;  // 0x1a8
        SP::cGonzagoTimer mChangeFeedingGroundsTimer;  // 0x1c8
        eastl::vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_ mValidLocations;  // 0x1e8
        eastl::vector_bool_eastl__sp_vector_allocator_ mLocationStatus;  // 0x1f8
        bool8 mbCheckedForWateringHole;  // 0x208
        cSPVector3 mWateringHolePosition;  // 0x20c
        bool8 mbEnabled;  // 0x218
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cHerd) == 0x220, "SP::cHerd size mismatch vs pre-release PDB");
}
