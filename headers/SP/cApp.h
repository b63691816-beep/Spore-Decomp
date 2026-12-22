#pragma once
#include "EA/AutoRefCount_SP__cIAppMode_.h"
#include "SP/cApp_cAppModeInfo.h"
namespace SP { class cIAppMode; }
namespace SP { class cICameraManager; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIApp.h"
#include "EA/AutoRefCount_SP__cICameraManager_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d404, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cViewer;
}

    #include "eastl/vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cApp : public SP::cIApp, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cApp_cAppModeInfo cAppModeInfo;
        cApp(const SP::cApp *);
        cApp();
        virtual ~cApp();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 PreInitAppModes();
        virtual bool8 InitAppModes();
        virtual void AddAppMode(SP::cIAppMode *, unsigned int, const char *);
        virtual bool8 RemoveAppMode(unsigned int);
        virtual bool8 SetAppMode(unsigned int);
        virtual SP::cIAppMode * AppMode();
        virtual SP::cIAppMode * AppMode(unsigned int);
        virtual unsigned int AppModeID(int);
        virtual unsigned int AppModeID();
        virtual int NumAppModes();
        virtual bool8 SetAppModeByIndex(int);
        virtual bool8 SetAppModeByName(const char *);
        virtual SP::cIAppMode * AppModeByIndex(int);
        virtual const char * AppModeName(int);
        virtual SP::cICameraManager * CameraManager();
        virtual void SetMainViewer(SP::cViewer *);
        virtual SP::cViewer * MainViewer();
    protected:
        void SwitchMode(int);
        bool8 mInitialized;  // 0x10
        eastl::vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_ mAppModes;  // 0x14
        int mModeIndex;  // 0x24
        EA::AutoRefCount_SP__cICameraManager_ mCameraManager;  // 0x28
        SP::cViewer * mViewer;  // 0x2c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cApp) == 0x30, "SP::cApp size mismatch vs pre-release PDB");
}
