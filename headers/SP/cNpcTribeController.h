#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureCitizen; }
#include "SP/cGonzagoSimulatorSingletonT_SP__cNpcTribeController_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_SP__cSPCreatureBase___.h"
#include "eastl/map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x208ee, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cNpcTribeController : public SP::cGonzagoSimulatorSingletonT_SP__cNpcTribeController_
    {
    public:
        cNpcTribeController(const SP::cNpcTribeController *);
        cNpcTribeController();
        virtual ~cNpcTribeController();
        virtual void OnTick(uint64);
        virtual void Init();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        uint64 GetBabyTimeLeft(SP::cSPCreatureCitizen *);
        float GetBabyGrowthProgress(SP::cSPCreatureCitizen *);
        void AddBabyGrowthBoost(SP::cSPCreatureCitizen *);
        void ToggleBabyTimer(SP::cSPCreatureCitizen *, bool8);
        virtual void DoTribeGrowthSim(bool8);
    private:
        void SetNextBestIdle(SP::cSPCreatureCitizen *);
        SP::cGonzagoTimer mGrowthUpdateTimer;  // 0x10
        SP::cGonzagoTimer mGrowthEventTimer;  // 0x30
        eastl::basic_string_wchar_t_eastl__allocator_ mStatusString;  // 0x50
        eastl::map_SP__cSPCreatureBase___SP__cGonzagoTimer_eastl__less_SP__cSPCreatureBase____eastl__allocator_ mBabyGrowthTimers;  // 0x60
        uint64 mNextGrowthCallTime;  // 0x80
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNpcTribeController) == 0x88, "SP::cNpcTribeController size mismatch vs pre-release PDB");
}
