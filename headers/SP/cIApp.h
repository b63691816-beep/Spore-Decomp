#pragma once
namespace SP { class cIAppMode; }
namespace SP { class cICameraManager; }
namespace SP { class cViewer; }
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x9038, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIApp : public EA::COM::IRefCount
    {
    public:
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual bool8 PreInitAppModes() = 0;
        virtual bool8 InitAppModes() = 0;
        virtual void AddAppMode(SP::cIAppMode *, unsigned int, const char *) = 0;
        virtual bool8 RemoveAppMode(unsigned int) = 0;
        virtual bool8 SetAppMode(unsigned int) = 0;
        virtual SP::cIAppMode * AppMode() = 0;
        virtual SP::cIAppMode * AppMode(unsigned int) = 0;
        virtual unsigned int AppModeID(int) = 0;
        virtual unsigned int AppModeID() = 0;
        virtual int NumAppModes() = 0;
        virtual bool8 SetAppModeByIndex(int) = 0;
        virtual SP::cIAppMode * AppModeByIndex(int) = 0;
        virtual const char * AppModeName(int) = 0;
        virtual bool8 SetAppModeByName(const char *) = 0;
        virtual SP::cICameraManager * CameraManager() = 0;
        virtual void SetMainViewer(SP::cViewer *) = 0;
        virtual SP::cViewer * MainViewer() = 0;
        cIApp(const SP::cIApp *);
        cIApp();
        virtual ~cIApp();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIApp) == 0x4, "SP::cIApp size mismatch vs pre-release PDB");
}
