#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cDramaEventInstanceData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cInteractableObject; }
namespace SP { class cPropertyList; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSavedGameHeader; }
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_SP__cDramaEventInstanceData_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/multimap_unsigned_int_EA__AutoRefCount_SP__cDramaEventInstanceData__eastl__less_unsigned_i_f576964b.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1470d, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cSPDramaManager : public SP::cGonzagoSimulator
    {
    public:
        enum drama_event {
            kTribeFoodRaid = 0,
            kNightPredators = 1,
            kUFOAbduction = 2,
            kMeteorStrike = 3,
            kBabyGame = 4,
            kRainStorm = 5,
            kSeaMonster = 6,
            kNumDramaEvents = 7,
        };
        cSPDramaManager(const SP::cSPDramaManager *);
        cSPDramaManager();
        virtual ~cSPDramaManager();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PostLoad(SP::cSavedGameHeader *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual void OnTick(uint64);
        virtual void Init();
        virtual void Shutdown();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        bool8 ShouldChooseAvatarNestAsFood();
        static SP::cSPDramaManager * Instance();
        bool8 CheckForActiveEvent(unsigned int);
        bool8 IsDramaEventActive(SP::cSPDramaManager::drama_event);
        void StopDramaEvent(SP::cSPDramaManager::drama_event);
        void StopAllDramaEvents();
        SP::cPropertyList * GetActiveEventTuning(SP::cSPDramaManager::drama_event);
        void TriggerDramaEvent(SP::cSPDramaManager::drama_event, const cSPVector3 *);
        void MatedWith(SP::cSPCreatureAnimal *);
        void ClearMate(SP::cSPCreatureAnimal *);
        SP::cSPCreatureAnimal * GetMate();
        bool8 HasMate();
        void ResetCheckForMateTimer();
        void ItemAddedToNest(SP::cInteractableObject *);
        void UpgradeAvatarNest();
        void SetNestUpgradeLevel(int);
        int GetNestUpgradeLevel();
        int GetNestItemProgress();
        int GetCurrentUpgradeLevel();
        int GetNumCreaturesToAbduct();
        void SetNumCreaturesToAbduct(int);
        SP::cSPCreatureAnimal * GetBabyTeacher();
        void HandleMeteorImpact(const EA::Swarm::cIVisualEffect *);
        bool8 mbShouldHaveStalker;  // 0x10
        void CheckBabyTeacher();
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpBabyTeacher;  // 0x14
    private:
        SP::cDramaEventInstanceData * GetActiveEvent(SP::cSPDramaManager::drama_event);
        void TriggerEvent(SP::cDramaEventInstanceData *, const cSPVector3 *);
        void ShutdownEvent(SP::cDramaEventInstanceData *);
        bool8 ShouldActivate(SP::cDramaEventInstanceData *);
        bool8 ShouldDeactivate(SP::cDramaEventInstanceData *);
        void TickEvent(SP::cDramaEventInstanceData *, float);
        void TickDramaEvents(float);
        SP::cGonzagoTimer mGameTimer;  // 0x18
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpMate;  // 0x38
        float mCheckForMateTimer;  // 0x3c
        unsigned int mCurrentMateCallIndex;  // 0x40
        int mNestUpgradeLevel;  // 0x44
        int mNestItemProgress;  // 0x48
        void CheckForPosseWarning(float);
        float mPosseWarningCheckTime;  // 0x4c
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpStalkerNPC;  // 0x50
        eastl::multimap_unsigned_int_EA__AutoRefCount_SP__cDramaEventInstanceData__eastl__less_unsigned_int__eastl__allocator_ mDramaEvents;  // 0x54
        unsigned int mActiveDramaEventMask;  // 0x70
        void UpdateActiveEventMask(SP::cSPDramaManager::drama_event);
        static SP::cSPDramaManager * sInstance;  // static const/member (value not captured)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPDramaManager) == 0x78, "SP::cSPDramaManager size mismatch vs pre-release PDB");
}
