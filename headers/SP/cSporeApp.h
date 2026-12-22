#pragma once
namespace EA { class AppCommandLine; }
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_SP__Audio__cISystem_.h"
#include "EA/AutoRefCount_SP__cEditorSystem_.h"
#include "EA/AutoRefCount_SP__cGonzagoSystem_.h"
#include "EA/AutoRefCount_SP__cIAppSystem_.h"
#include "EA/AutoRefCount_SP__cITerrainSystem_.h"
#include "EA/AutoRefCount_SP__cProfiler_.h"
#include "EA/AutoRefCount_cSPUIMainWin_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d370, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class FactoryRegistry;
    }
}
namespace SP {
    class cIMovieSystem;
}

namespace SP {
    class cSporeApp : public EA::Messaging::IHandler, public EA::RefCountVTemplate_int_
    {
    public:
        cSporeApp(const SP::cSporeApp *);
        cSporeApp();
        virtual ~cSporeApp();
        bool8 Init(EA::AppCommandLine *);
        bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        void SetupResourceSystem(const EA::AppCommandLine *);
        void SetupEffectsSystem();
        void RegisterAppModes();
        void Run();
        void Quit(int);
        int GetExitCode();
        void Tick();
        void Draw();
    protected:
        unsigned int GetElapsedMS();
        void RestartMS(unsigned int);
        bool8 mAppRunning;  // 0xc
        uint64 mReferenceCycle;  // 0x10
        float mMSPerCycle;  // 0x18
        float mCyclesPerMS;  // 0x1c
        EA::AutoRefCount_SP__cIAppSystem_ mAppSystem;  // 0x20
        EA::COM::FactoryRegistry * mFactoryRegistry;  // 0x24
        EA::AutoRefCount_cSPUIMainWin_ mUIMainWin;  // 0x28
        EA::AutoRefCount_SP__Audio__cISystem_ mAudioSystem;  // 0x2c
        SP::cIMovieSystem * mMovieSystem;  // 0x30
        EA::AutoRefCount_SP__cEditorSystem_ mEditorSystem;  // 0x34
        EA::AutoRefCount_SP__cITerrainSystem_ mTerrainSystem;  // 0x38
        EA::AutoRefCount_SP__cGonzagoSystem_ mGonzagoSystem;  // 0x3c
        int mExitCode;  // 0x40
        EA::AutoRefCount_SP__cProfiler_ mProfiler;  // 0x44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSporeApp) == 0x48, "SP::cSporeApp size mismatch vs pre-release PDB");
}
