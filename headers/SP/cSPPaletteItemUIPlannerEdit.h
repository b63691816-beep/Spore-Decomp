#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Editor/eEditorConfig.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cSPPaletteItemUI.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPPaletteInfo_.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x27b8a, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    namespace Editor {
        enum eEditorConfig;
    }
}

namespace SP {
    class cSPPaletteItemUIPlannerEdit : public SP::cSPPaletteItemUI, public EA::Messaging::IHandlerRC
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinSwatch = 1401223094,
            kBtnEdit = 1401223093,
            kTxtHeader = 864374591,
            kWinIcon = -746233398,
            kWinLockedIcon = 1938260088,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessagePlannerEditLaunchEditor;  // static const/member (value not captured)
        static const unsigned int kMessagePlannerEditSetModelKey;  // static const/member (value not captured)
        cSPPaletteItemUIPlannerEdit(const SP::cSPPaletteItemUIPlannerEdit *);
        cSPPaletteItemUIPlannerEdit();
        virtual ~cSPPaletteItemUIPlannerEdit();
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        virtual void Update(unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
    protected:
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown();
        virtual void OnLeftMouseUp();
        virtual unsigned int GetEventMask();
    private:
        void SetLocked(bool8);
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSwatch;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinIcon;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLockedIcon;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinEditButton;  // 0x34
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x38
        EA::AutoRefCount_SP__cSPSwatch_ mSwatch;  // 0x3c
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x40
        EA::ResourceMan::Key mModelKey;  // 0x54
        SP::Editor::eEditorConfig mWhichEditor;  // 0x60
        EA::AutoRefCount_SP__cSPPaletteInfo_ mInfo;  // 0x64
        bool8 mLocked;  // 0x68
        unsigned int mID;  // 0x6c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItemUIPlannerEdit) == 0x70, "SP::cSPPaletteItemUIPlannerEdit size mismatch vs pre-release PDB");
}
