#pragma once
namespace EA { class AppCommandLine; }
namespace EA { class SharedLibraryRegistry; }
namespace SP { class cPerfWarnings; }
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x3dcd9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIAppSystem : public EA::COM::IRefCount
    {
    public:
        virtual void SetUserDirNames(const wchar_t *, const wchar_t *) = 0;
        virtual bool8 PreInit(EA::AppCommandLine *, const wchar_t *) = 0;
        virtual bool8 Init(EA::AppCommandLine *) = 0;
        virtual bool8 InitPlugins(EA::AppCommandLine *) = 0;
        virtual bool8 Configure(EA::AppCommandLine *) = 0;
        virtual bool8 InitGraphics(EA::AppCommandLine *, const char *) = 0;
        virtual bool8 PreShutdown() = 0;
        virtual bool8 Shutdown() = 0;
        virtual int Pause() = 0;
        virtual int UnPause() = 0;
        virtual bool8 IsPaused() = 0;
        virtual void SetTimeScale(float) = 0;
        virtual void SetFixedStepping(unsigned int) = 0;
        virtual SP::cPerfWarnings * GetPerfWarnings() = 0;
        virtual bool8 Demo() = 0;
        virtual void OpenURL(const wchar_t *) = 0;
        virtual void DeactivateApp() = 0;
        virtual void ToggleFullscreen() = 0;
        virtual void ToggleDisplay() = 0;
        virtual void LockToDevice() = 0;
        virtual void UnlockFromDevice() = 0;
        virtual void SetEffectCollectionIDs(const unsigned int *) = 0;
        virtual void Update(unsigned int) = 0;
        virtual void PostUpdate() = 0;
        virtual void Draw() = 0;
        virtual void RunJobs(unsigned int) = 0;
        virtual EA::SharedLibraryRegistry * GetPlugins() = 0;
        virtual void CreateHTTPServer() = 0;
        cIAppSystem(const SP::cIAppSystem *);
        cIAppSystem();
        virtual ~cIAppSystem();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIAppSystem) == 0x4, "SP::cIAppSystem size mismatch vs pre-release PDB");
}
