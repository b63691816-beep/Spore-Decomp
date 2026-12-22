#pragma once
#include "cSPQuaternion.h"
#include "SP/eWallSize.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCity; }
namespace SP { class cCityIntroAnimInfo; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cTelemetryItem; }
namespace SP { class cTribeHut; }
namespace SP { class tCityAppearanceInfo; }
#include "SP/cGonzagoSimulatorSingletonT_SP__cCitySimulator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/list_SP__cCityIntroAnimInfo_eastl__allocator_.h"
#include "eastl/vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x279bd, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cCitySimulator : public SP::cGonzagoSimulatorSingletonT_SP__cCitySimulator_
    {
    public:
        cCitySimulator(const SP::cCitySimulator *);
        cCitySimulator();
        virtual ~cCitySimulator();
        virtual void OnTick(uint64);
        void RunSimulation(SP::cCity *, uint64);
        void TurretCheck(SP::cCity *);
        void RunPopulationGrowth(SP::cCity *, uint64);
        SP::cCityIntroAnimInfo * CreateCityWithIntroSequence(void (__near_c *)(const SP::cCityIntroAnimInfo *), unsigned int, const cSPVector3 *, SP::eWallSize, unsigned int, SP::tCityAppearanceInfo *, cSPQuaternion *, bool8);
        SP::cCityIntroAnimInfo * StartTribeToCitySequence(void (__near_c *)(const SP::cCityIntroAnimInfo *), unsigned int, const cSPVector3 *, cSPQuaternion, SP::tCityAppearanceInfo *);
        void UpdateCityIntroSequences();
        bool8 IsACityIntroSequenceRunning();
        bool8 IsCityIntroRunningForPoliticalID(unsigned int);
        void FlushAllCityIntroSequences();
        void HandleTribeToCityEffectsMessage(unsigned int);
        void HandleCityWallIntroDoneMessage();
        void InitForCivEntry();
        void NotifyCityFootprintChanged();
        bool8 GetCityFootprintChanged();
        void OnPlanetContextDeactivate();
        void OnPlanetContextActivate();
        void PreLoad();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual void Init();
        virtual void Shutdown();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        SP::cTelemetryItem * CivTelemetry_Add(unsigned int);
        void SetNumCitiesTotal(int);
        int GetNumCitiesTotal();
        void SetNumCitiesNotAppearedYet(int);
        int GetNumCitiesNotAppearedYet();
        void DetermineOrderOfCityAppearance(cSPVector3 *);
        bool8 MakeNextNewCityAppear(bool8, SP::cTribeHut *);
        bool8 TogglePausingOfNewCitiesAppearing();
        bool8 mbWaitingForTerrainToFinishUpdating;  // 0x10
        eastl::vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_ mCityAppearanceInfo;  // 0x14
    private:
        eastl::list_SP__cCityIntroAnimInfo_eastl__allocator_ mIntroAnimInfoList;  // 0x24
        SP::cGonzagoTimer mTimer;  // 0x30
        SP::cGonzagoTimer mCityAppearanceTimer;  // 0x50
        eastl::basic_string_wchar_t_eastl__allocator_ mStatusString;  // 0x70
        bool8 mCityFootprintChanged;  // 0x80
        int mNumCitiesTotal;  // 0x84
        int mNumCitiesNotAppearedYet;  // 0x88
        bool8 mbCityAppearancePausedForDebug;  // 0x8c
        bool8 ReadyForNewCityToAppear();
        bool8 ShouldPlayNewCityCinematic(int);
        void StartShackEffect(const cSPVector3 *, const cSPQuaternion *);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCitySimulator) == 0x90, "SP::cCitySimulator size mismatch vs pre-release PDB");
}
