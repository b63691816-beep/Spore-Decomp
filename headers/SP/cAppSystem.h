#pragma once
#include "EA/SharedLibraryRegistry.h"
#include "EA/Swarm/cProperties.h"
#include "EA/Thread/Mutex.h"
#include "SP/cShaderDataGameInfo.h"
namespace EA { class AppCommandLine; }
namespace SP { class cPerfWarnings; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIAppSystem.h"
#include "EA/AutoRefCount_EA__Internet__HTTPServer_.h"
#include "EA/AutoRefCount_EA__Swarm__cICollection_.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsManager_.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsParser_.h"
#include "EA/AutoRefCount_SP__cIAppStateManager_.h"
#include "EA/AutoRefCount_SP__cIApp_.h"
#include "EA/AutoRefCount_SP__cICheatManager_.h"
#include "EA/AutoRefCount_SP__cIConfigManager_.h"
#include "EA/AutoRefCount_SP__cIGraphicsSystem_.h"
#include "EA/AutoRefCount_SP__cIPropertyManager_.h"
#include "EA/AutoRefCount_SP__cLocaleManager_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cTelemetry_.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/cPropertyInfo_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___.h"
#include "eastl/smart_ptr_deleter_SP__cPerfWarnings_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cICollection__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b174, size=0x1d0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class Canvas;
    }
}
namespace EA {
    namespace Input {
        class InputMan;
    }
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}
namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}
namespace EA {
    class SharedLibraryRegistry;
}
namespace EA {
    namespace Swarm {
        class cProperties;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
class IDropTarget;
namespace SP {
    class cAsyncResourceManager;
}
namespace SP {
    class cGarbageMan;
}
namespace SP {
    class cICommandServer;
}
namespace SP {
    class cIDGenerator;
}
namespace SP {
    class cIJobManager;
}
namespace SP {
    class cJobThread;
}
namespace SP {
    class cPackManager;
}
namespace SP {
    class cShaderDataGameInfo;
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cAppSystem : public SP::cIAppSystem, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        cAppSystem();
        virtual ~cAppSystem();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void SetUserDirNames(const wchar_t *, const wchar_t *);
        virtual bool8 PreInit(EA::AppCommandLine *, const wchar_t *);
        virtual bool8 Init(EA::AppCommandLine *);
        virtual bool8 InitPlugins();
        virtual bool8 InitPlugins(EA::AppCommandLine *);
        virtual bool8 Configure(EA::AppCommandLine *);
        virtual bool8 InitGraphics(EA::AppCommandLine *, const char *);
        virtual bool8 PreShutdown();
        virtual bool8 Shutdown();
        virtual int Pause();
        virtual int UnPause();
        virtual bool8 IsPaused();
        virtual void SetTimeScale(float);
        virtual void SetFixedStepping(unsigned int);
        virtual void OpenURL(const wchar_t *);
        virtual void DeactivateApp();
        virtual void ToggleFullscreen();
        virtual void ToggleDisplay();
        virtual void LockToDevice();
        virtual void UnlockFromDevice();
        virtual void SetEffectCollectionIDs(const unsigned int *);
        virtual SP::cPerfWarnings * GetPerfWarnings();
        virtual bool8 Demo();
        virtual void Update(unsigned int);
        virtual void PostUpdate();
        virtual void Draw();
        virtual void RunJobs(unsigned int);
        virtual EA::SharedLibraryRegistry * GetPlugins();
        virtual void CreateHTTPServer();
        void SetupDirectories(EA::AppCommandLine *);
        void LoadEffectCollections();
        bool8 LoadPlugins();
        bool8 ShutdownPlugins();
        static bool8 LoaderCommandHandler(const char *, void *, void *, void *, void *, void *);
        void RunCheatFromServer(const char *, eastl::basic_string_char_eastl__allocator_ *);
        void RunServerCheat();
    protected:
        EA::App::Canvas * mCanvas;  // 0x10
        EA::Messaging::Server * mMessageServer;  // 0x14
        EA::Input::InputMan * mInputManager;  // 0x18
        EA::ResourceMan::Manager * mResourceManager;  // 0x1c
        SP::cAsyncResourceManager * mResourceManagerAsync;  // 0x20
        EA::AutoRefCount_SP__cLocaleManager_ mLocaleManager;  // 0x24
        SP::cIDGenerator * mIDGen;  // 0x28
        EA::AutoRefCount_SP__cIPropertyManager_ mPropertyManager;  // 0x2c
        EA::AutoRefCount_SP__cICheatManager_ mCheatManager;  // 0x30
        EA::AutoRefCount_SP__cIAppStateManager_ mAppStateManager;  // 0x34
        SP::cICommandServer * mCommandServer;  // 0x38
        EA::AutoRefCount_SP__cIConfigManager_ mConfigManager;  // 0x3c
        SP::cIJobManager * mJobManager;  // 0x40
        SP::cJobThread * mBaseThread;  // 0x44
        EA::AutoRefCount_SP__cTelemetry_ mTelemetry;  // 0x48
        SP::cPackManager * mPackManager;  // 0x4c
        SP::cGarbageMan * mGarbageMan;  // 0x50
        IDropTarget * mpDropTarget;  // 0x54
        SP::cViewer * mMainViewer;  // 0x58
        EA::AutoRefCount_SP__cIGraphicsSystem_ mGraphicsSystem;  // 0x5c
        EA::AutoRefCount_EA__Swarm__cIEffectsManager_ mEffectsManager;  // 0x60
        EA::AutoRefCount_EA__Swarm__cIEffectsParser_ mEffectsParser;  // 0x64
        EA::Swarm::cProperties mEffectProperties;  // 0x68
        SP::cPropertyInfo_int_ mEffectLevel;  // 0x88
        const unsigned int * mEffectCollectionIDs;  // 0x98
        eastl::vector_EA__AutoRefCount_EA__Swarm__cICollection__eastl__sp_vector_allocator_ mEffectCollections;  // 0x9c
        bool8 mShowEffectStats;  // 0xac
        bool8 mAppIsInFocus;  // 0xad
        bool8 mMainWindowIsInFocus;  // 0xae
        SP::cShaderDataGameInfo mGameInfo;  // 0xb0
        EA::AutoRefCount_SP__cIApp_ mApp;  // 0xc0
        EA::AutoRefCount_SP__cPropertyList_ mPreferences;  // 0xc4
        EA::SharedLibraryRegistry mPluginLibraries;  // 0xc8
        int mAppPropsModCount;  // 0x110
        bool8 mOutOfMemory;  // 0x114
        eastl::basic_string_wchar_t_eastl__allocator_ mDDFListFile;  // 0x118
        eastl::basic_string_wchar_t_eastl__allocator_ mPublicDirName;  // 0x128
        eastl::basic_string_wchar_t_eastl__allocator_ mPrivateDirName;  // 0x138
        int mPauseCount;  // 0x148
        float mTimeScale;  // 0x14c
        unsigned int mFixedStepping;  // 0x150
        int mLockToDeviceCount;  // 0x154
        bool8 mMinimize;  // 0x158
        bool8 mToggleFullscreen;  // 0x159
        bool8 mToggleDisplay;  // 0x15a
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mURLsToOpen;  // 0x15c
        eastl::scoped_ptr_SP__cPerfWarnings_eastl__smart_ptr_deleter_SP__cPerfWarnings___ mPerfWarnings;  // 0x16c
        EA::AutoRefCount_EA__Internet__HTTPServer_ mHTTPServer;  // 0x170
        eastl::basic_string_char_eastl__allocator_ mServerCheatToRun;  // 0x174
        eastl::basic_string_char_eastl__allocator_ mServerCheatResult;  // 0x184
        EA::Thread::Mutex mServerCheatsMutex;  // 0x198
        bool8 mDemo;  // 0x1c8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAppSystem) == 0x1d0, "SP::cAppSystem size mismatch vs pre-release PDB");
}
