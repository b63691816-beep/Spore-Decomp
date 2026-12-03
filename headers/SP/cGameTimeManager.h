#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGameTimeManager_tPauseGate.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGonzagoSubsystem.h"
#include "eastl/bitset_3_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xe377, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_.h"
namespace SP {
class cGameTimeManager : public SP::cGonzagoSubsystem
    {
    public:
        typedef SP::cGameTimeManager_tPauseGate tPauseGate;
        enum tDefaultGates {
            kUIPauseGate = 79640740,
            kCinematicPauseGate = 79640741,
            kEditorPauseGate = 79640742,
            kGameplayPauseGate = 79640743,
            kUserPauseGate = 79640744,
            kModalDialogPause = 79640745,
        };
        enum ePauseElement {
            kPauseSimulation = 0,
            kPauseGraphics = 1,
            kPauseUser = 2,
            kNumPauseElements = 3,
        };
        virtual ~cGameTimeManager();
        cGameTimeManager(const SP::cGameTimeManager *);
        cGameTimeManager();
        void StartNewFrame();
        unsigned int RealTimeToGameTime(unsigned int);
        uint64 GetTotalGameTime();
    protected:
        void UpdatePauseState();
        int GetPauseGateCount(unsigned int);
    public:
        bool8 IsGateRegistered(unsigned int);
        void DebugDumpPauseGates();
        void BeginRegisterGates();
        void EndRegisterGates();
        void RegisterPauseGate(unsigned int, eastl::bitset_3_, const char *);
        int IncPauseGate(unsigned int);
        int DecPauseGate(unsigned int);
        bool8 TogglePauseGate(unsigned int);
        void ResetPauseGate(unsigned int);
        void ResetAllPauseGates();
    protected:
        bool8 IsGatePaused(unsigned int);
        bool8 IsGatePaused(const SP::cGameTimeManager::tPauseGate *);
    public:
        bool8 IsElementPaused(SP::cGameTimeManager::ePauseElement);
        bool8 IsSimulationElementPaused();
        bool8 IsGraphicsElementPaused();
        int IncUserPauseGate();
        int DecUserPauseGate();
        bool8 IsUserPauseGatePaused();
        void ToggleUserPauseGate();
        int IncUIPauseGate();
        int DecUIPauseGate();
        bool8 IsUIPauseGatePaused();
        void ToggleUIPauseGate();
        int IncCinematicPauseGate();
        int DecCinematicPauseGate();
        bool8 IsCinematicPauseGatePaused();
        int IncEditorPauseGate();
        int DecEditorPauseGate();
        bool8 IsEditorPauseGatePaused();
        int IncGameplayPauseGate();
        int DecGameplayPauseGate();
        bool8 IsGameplayPauseGatePaused();
        void SetTimeFlowRate(float);
        float GetTimeFlowRate();
        int GetTimeFlowSetting();
        void SetTimeFlowSetting(int);
        void SetTimeFlowRates(float, float, float, float);
        void GetTimeFlowRates(float *, float *, float *, float *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        static SP::cDataSerializerGeneric smDataSerializerListcGameTimeManager_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
    private:
        float mTimeFlowRates[16];  // 0x1c
        uint64 mBaseTimeElapsed;  // 0x30
        uint64 mTimeAtStartOfFrame;  // 0x38
        float mTimeFlowRate;  // 0x40
        int mTimeFlowSetting;  // 0x44
        eastl::bitset_3_ mCachedPauseState;  // 0x48
        eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mPauseGateIndexMap;  // 0x4c
        eastl::vector_SP__cGameTimeManager__tPauseGate_eastl__sp_vector_allocator_ mPauseGates;  // 0x68
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cGameTimeManager) == 0x78, "SP::cGameTimeManager size mismatch vs pre-release PDB");
}
