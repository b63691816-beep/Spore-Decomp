#pragma once
namespace SP { class cICommandParameterSet; }
#include "EA/Messaging/IHandler.h"
#include "EA/UnitTest/Test.h"
#include "SP/cTestScriptVarContainer.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cf5d, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTestScript : public EA::UnitTest::Test, public EA::Messaging::IHandler, public SP::cTestScriptVarContainer
    {
    public:
        cTestScript(const SP::cTestScript *);
        cTestScript();
        virtual ~cTestScript();
        virtual int AddRef();
        virtual int Release();
        virtual int Init();
        virtual int Shutdown();
        virtual int Run();
        virtual bool8 HandleMessage(unsigned int, void *);
        static bool8 take_screenshot(const char *);
        static void StartFPSTracker(float, float, float, int, bool8);
        static void EndFPSTracker();
        static void StartDiskHitTracker();
        static void EndDiskHitTracker();
    private:
        void process_boolean_result(bool8, SP::cICommandParameterSet *, SP::cICommandParameterSet *, int);
        static int msScreenshotCounter;  // static const/member (value not captured)
        static int msScreenshotResolution;  // static const/member (value not captured)
        static eastl::basic_string_char_eastl__allocator_ msScreenshotFilename;  // static const/member (value not captured)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTestScript) == 0x48, "SP::cTestScript size mismatch vs pre-release PDB");
}
