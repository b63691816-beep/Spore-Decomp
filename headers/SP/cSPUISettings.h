#pragma once
#include "eastl/sp_vector_allocator.h"
#include "EA/COM/InterfaceId.h"
#include "EA/LimitStopwatch.h"
#include "SP/cAudioTab.h"
#include "SP/cCreditsTab.h"
#include "SP/cGameTab.h"
#include "SP/cGraphicsTab.h"
#include "SP/cOnlineTab.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSettingsTab; }
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_SP__cSettingsTab___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d715, size=0x160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class LimitStopwatch;
}
namespace SP {
    class cAudioTab;
}
namespace SP {
    class cCreditsTab;
}
namespace SP {
    class cGameTab;
}
namespace SP {
    class cGraphicsTab;
}
namespace SP {
    class cOnlineTab;
}

namespace SP {
    class cSPUISettings : public EA::UTFWin::IWinProc, public EA::UTFWin::IModalWindowCallback, private EA::RefCountVTemplate_int_, public EA::Messaging::IHandler
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kSettings_general_click;  // static const/member (value not captured)
        cSPUISettings(const SP::cSPUISettings *);
        cSPUISettings();
        virtual ~cSPUISettings();
        virtual int AddRef();
        virtual int Release();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 Init();
        bool8 Shutdown();
        bool8 ShowWindow(bool8);
        void AddTab(SP::cSettingsTab *, const EA::ResourceMan::Key *, const unsigned int);
        void RemoveTab(SP::cSettingsTab *);
    protected:
        void SaveAllSettings();
        void SaveAudioSettings();
        void SaveGraphicsSettings();
        void SaveControlSettings();
        void SaveOnlineSettings();
        void BeginClose();
        void CloseWindow();
        EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0x14
        bool8 mbPausedOnExit;  // 0x18
        bool8 mbSavingSettings;  // 0x19
        SP::cCreditsTab mCreditsTab;  // 0x1c
        SP::cAudioTab mAudioTab;  // 0x50
        SP::cGraphicsTab mGraphicsTab;  // 0x8c
        SP::cOnlineTab mOnlineTab;  // 0xd0
        SP::cGameTab mGameTab;  // 0x110
        eastl::vector_SP__cSettingsTab___eastl__sp_vector_allocator_ mSettingsTabs;  // 0x12c
        EA::LimitStopwatch mLimitStopwatch;  // 0x140
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUISettings) == 0x160, "SP::cSPUISettings size mismatch vs pre-release PDB");
}
