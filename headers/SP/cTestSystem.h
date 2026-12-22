#pragma once
#include "SP/cTestSystem_cRunningTestInfo.h"
#include "EA/Stopwatch.h"
namespace EA { namespace UnitTest { class Test; }}
#include "EA/Messaging/IHandler.h"
#include "EA/UnitTest/TestSuite.h"
// Generated from App1.pdb TPI stream - type_index=0x1a0ed, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

    #include "eastl/list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_.h"
namespace SP {
class cTestSystem : protected EA::UnitTest::TestSuite, public EA::Messaging::IHandler
    {
    public:
        typedef SP::cTestSystem_cRunningTestInfo cRunningTestInfo;
        enum __unnamed {
            kTestResultCrash = -2,
        };
        cTestSystem(const SP::cTestSystem *);
        cTestSystem();
        virtual int Init();
        virtual int Shutdown();
        virtual void AddTest(const char *, int (__near_c *)(void));
        virtual bool8 AddTest(EA::UnitTest::Test *, bool8);
        virtual bool8 RemoveTest(EA::UnitTest::Test *, bool8);
        virtual int RunAllTests(bool8);
        virtual int RunTest(const char *, const char *);
        virtual unsigned int EnumerateTests(EA::UnitTest::Test * *, unsigned int);
        void ProcessAppCommandLine(const wchar_t *);
        virtual bool8 HandleMessage(unsigned int, void *);
        SP::cTestSystem::cRunningTestInfo * GetCurrentRunningTestInfo();
        void SetTestAndQuit(bool8);
        bool8 TestExists(const char *);
        bool8 IsTestingInProgress();
        float GetElapsedSeconds();
        bool8 GetTestLogMinOutput();
        bool8 GetTrackFPSInProgress();
        unsigned int GetAndResetFrameLimitSleepSample();
        void SetFrameLimitSleepSample(unsigned int);
        void AllowTestAsserts(bool8);
        bool8 AreTestAssertsAllowed();
        void AllowEAAsserts(bool8);
        bool8 AreEAAssertsAllowed();
        void SetTestLogMinOutput(bool8);
        void SetTrackFPSInProgress(bool8);
        void enable_test_asserts(bool8);
    private:
        void (__near_c *mpRWDebugBreakFunc)(void);  // 0x50
        bool8 mbTraceDialogEnabled;  // 0x54
        bool8 mbAppTraceDialogEnabled;  // 0x55
        bool8 mbTestAssertsAllowed;  // 0x56
        bool8 mbEAAssertsAllowed;  // 0x57
        bool8 mbTestLogMinOutputEnable;  // 0x58
        bool8 mbTrackFPSInProgress;  // 0x59
        unsigned int mFrameLimitSleepSample;  // 0x5c
        bool8 mbTicking;  // 0x60
        int mRunStamp;  // 0x64
        eastl::list_SP__cTestSystem__cRunningTestInfo_eastl__allocator_ mRunningTests;  // 0x68
        SP::cTestSystem::cRunningTestInfo * mpCurrentRunningTestInfo;  // 0x74
        bool8 mbInitialized;  // 0x78
        EA::Stopwatch mStopwatch;  // 0x80
        SP::cTestSystem::cRunningTestInfo * find_next_test_to_run();
        int run_tests(bool8);
        int run_current_test();
        void write_run_report();
        bool8 init_test_directory(SP::cTestSystem::cRunningTestInfo *);
        SP::cTestSystem::cRunningTestInfo * add_test_to_running(EA::UnitTest::Test *, const char *);
        bool8 mbTestAndQuit;  // 0x98
        static int static_immediate_test();
        int member_immediate_test();
        static int static_multiframe_test();
        int member_multiframe_test();
        int app_modes_test();
        int gatt_sniff_test();
        void set_interactive_debug_features(bool8);
    public:
        virtual ~cTestSystem();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTestSystem) == 0xa0, "SP::cTestSystem size mismatch vs pre-release PDB");
}
