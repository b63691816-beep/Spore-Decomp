#pragma once
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
#include "SP/cSimulatorUniverse_tGrobShockData.h"
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eAwarenessAdjustment.h"
#include "SP/eAwarenessLevel.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/ArtifactEvent.h"
#include "SP/BiosphereCollapse.h"
#include "SP/BiosphereCollapseEvent.h"
#include "SP/CreateArtifact.h"
#include "SP/GenericDisaster.h"
#include "SP/GenericMission.h"
#include "SP/GrobTeaseRaid.h"
#include "SP/GrobTeaseRaidEvent.h"
#include "SP/GrobWarAttackEvent.h"
#include "SP/GrobWarRaid.h"
#include "SP/HappinessDisaster.h"
#include "SP/HappinessDisasterEvent.h"
#include "SP/PirateRaid.h"
#include "SP/PirateRaidAlly.h"
#include "SP/PirateRaidAllyEvent.h"
#include "SP/PirateRaidEvent.h"
#include "SP/PirateRaidPlunder.h"
#include "SP/PirateRaidPlunderEvent.h"
#include "SP/WarAttackEvent.h"
#include "SP/WarRaid.h"
namespace SP { class UniverseAction; }
namespace SP { class UniverseEvent; }
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace SP { class cPropertyList; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cEmpire___eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/less_SP__UniverseEvent___.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_unsigned___int64_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__UniverseAction___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cEmpire___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_11b6c83e.h"
#include "eastl/vector_map_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocat_51820a41.h"
// Generated from App1.pdb TPI stream - type_index=0x233c0, size=0x1a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class ArtifactEvent;
}
namespace SP {
    class BiosphereCollapse;
}
namespace SP {
    class BiosphereCollapseEvent;
}
namespace SP {
    class CreateArtifact;
}
namespace SP {
    class GenericDisaster;
}
namespace SP {
    class GenericMission;
}
namespace SP {
    class GrobTeaseRaid;
}
namespace SP {
    class GrobTeaseRaidEvent;
}
namespace SP {
    class GrobWarAttackEvent;
}
namespace SP {
    class GrobWarRaid;
}
namespace SP {
    class HappinessDisaster;
}
namespace SP {
    class HappinessDisasterEvent;
}
namespace SP {
    class PirateRaid;
}
namespace SP {
    class PirateRaidAlly;
}
namespace SP {
    class PirateRaidAllyEvent;
}
namespace SP {
    class PirateRaidEvent;
}
namespace SP {
    class PirateRaidPlunder;
}
namespace SP {
    class PirateRaidPlunderEvent;
}
namespace SP {
    class WarAttackEvent;
}
namespace SP {
    class WarRaid;
}

    #include "eastl/vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_.h"
namespace SP {
class cSimulatorUniverse : public SP::cGonzagoSimulator
    {
    public:
        typedef SP::cSimulatorUniverse_tGrobShockData tGrobShockData;
        enum ePauseState {
            kPauseStateFull = 0,
            kPauseStateTemporary = 1,
            kPauseStateNone = 2,
        };
        cSimulatorUniverse(const SP::cSimulatorUniverse *);
        cSimulatorUniverse();
        virtual ~cSimulatorUniverse();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPSimulatorUniverse_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual EA::COM::ClassId GetClassId();
        void PostLoad();
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        void InitForGame();
        void ShutdownForGame();
        const eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ * GetEvents();
        virtual bool8 WriteSerializableObjectCheck();
        bool8 StartEventForCheat(unsigned int);
        bool8 CreateNewRaid(SP::cEmpire *, SP::cPlanetRecord *, int, int);
        void RemoveRaid(SP::cPlanetRecord *);
        bool8 CreateNewRaidPlunder(SP::cEmpire *, SP::cPlanetRecord *);
        const SP::cPropertyList * GetTuning();
        bool8 PlanetCanHandleDisaster(SP::cPlanetRecord *);
        void StartGrobShock(SP::cPlanetRecord *, SP::cEmpire *);
        bool8 IsPlanetInGrobShock(const SP::cPlanetRecord *, const SP::cEmpire *);
        SP::eAwarenessLevel GetAwarenessLevel(unsigned int);
        void AdjustAwareness(unsigned int, float);
        void AdjustAwareness(unsigned int, SP::eAwarenessAdjustment);
        float GetGrobDetectionRadius();
        float GetEmpireDetectionRadius();
        static SP::cSimulatorUniverse * sInstance;  // static const/member (value not captured)
        static SP::cSimulatorUniverse * Instance();
    private:
        void UpdateEmpires(uint64);
        void UpdateEmpireAlliancesAndWars(SP::cEmpire *, float);
        void UpdateGrobShock(uint64);
        void UpdateAwareness(uint64);
        void RegisterEventAction(SP::UniverseEvent *, SP::UniverseAction *);
        bool8 FindEmpiresNearPlayerColonies(eastl::vector_SP__cEmpire___eastl__sp_vector_allocator_ *);
        EA::AutoRefCount_SP__cPropertyList_ mTuning;  // 0x10
        unsigned int mTimeSinceLastEvent;  // 0x14
        unsigned int mTimeSinceLastTribeEvent;  // 0x18
        unsigned int mTimeSinceLastArtifact;  // 0x1c
        eastl::map_unsigned_int_unsigned___int64_eastl__less_unsigned_int__eastl__allocator_ mTimeOfLastUpdate;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ mRunningEventList;  // 0x3c
        SP::GenericDisaster mDisaster;  // 0x4c
        SP::GenericMission mGenericMission;  // 0x50
        SP::PirateRaidEvent mPirateRaidEvent;  // 0x58
        SP::PirateRaid mPirateRaid;  // 0x68
        SP::PirateRaidPlunderEvent mPirateRaidPlunderEvent;  // 0x70
        SP::PirateRaidPlunder mPirateRaidPlunder;  // 0x80
        SP::PirateRaidAllyEvent mPirateRaidAllyEvent;  // 0x88
        SP::PirateRaidAlly mPirateRaidAlly;  // 0x98
        SP::WarAttackEvent mWarAttackEvent;  // 0xa0
        SP::WarRaid mWarRaid;  // 0xb0
        SP::GrobTeaseRaidEvent mGrobTeaseRaidEvent;  // 0xb8
        SP::GrobTeaseRaid mGrobTeaseRaid;  // 0xc8
        SP::GrobWarAttackEvent mGrobWarRaidEvent;  // 0xcc
        SP::GrobWarRaid mGrobWarRaid;  // 0xe4
        SP::ArtifactEvent mArtifactEvent;  // 0xe8
        SP::CreateArtifact mCreateArtifact;  // 0xf0
        SP::BiosphereCollapseEvent mBiosphereCollapseEvent;  // 0xf4
        SP::BiosphereCollapse mBiosphereCollapse;  // 0xfc
        SP::HappinessDisasterEvent mHappinessDisasterEvent;  // 0x100
        SP::HappinessDisaster mHappinessDisaster;  // 0x108
        eastl::vector_map_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator__eastl__less_SP__UniverseEvent____eastl__allocator_eastl__vector_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__allocator___ mEventList;  // 0x10c
        int mMinTimeAfterColonyPlacement;  // 0x120
        unsigned int mGrobShockDurationMS;  // 0x124
        SP::cSimulatorUniverse::ePauseState mPauseState;  // 0x128
        int miTimeUntilDisasterSimRestartsMs;  // 0x12c
        eastl::vector_SP__cSimulatorUniverse__tGrobShockData_eastl__sp_vector_allocator_ mGrobShockList;  // 0x130
        float mGrobThresholdNotAware;  // 0x140
        float mGrobThresholdAware;  // 0x144
        float mGrobThresholdVeryAware;  // 0x148
        float mGrobThresholdExtremelyAware;  // 0x14c
        float mGrobAwarenessCap;  // 0x150
        float mGrobDetectionRadius;  // 0x154
        float mGrobAwarenessDecayRate;  // 0x158
        unsigned int mTimeSinceLastAwarenessUpdate;  // 0x15c
        unsigned int mDelayBetweenHighAwarenessUpdates;  // 0x160
        void ShowGrobAwarenessEventLog(SP::eAwarenessLevel, SP::eAwarenessLevel);
        float kEmpireThresholdNotAware;  // 0x164
        float kEmpireThresholdAware;  // 0x168
        float kEmpireThresholdVeryAware;  // 0x16c
        float kEmpireThresholdExtremelyAware;  // 0x170
        float kEmpireAwarenessCap;  // 0x174
        float kEmpireDetectionRadius;  // 0x178
        float kEmpireAwarenessDecayRate;  // 0x17c
        eastl::map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_ mAwarenessValue;  // 0x180
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSimulatorUniverse) == 0x1a0, "SP::cSimulatorUniverse size mismatch vs pre-release PDB");
}
