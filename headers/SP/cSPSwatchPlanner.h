#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
#include "EA/Messaging/IHandler.h"
#include "SP/cSPPaletteItemUI.h"
#include "EA/AutoRefCount_EA__UTFWin__IWinProc_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPPaletteInfo_.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x27b05, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPSwatchPlanner : public SP::cSPPaletteItemUI, public EA::Messaging::IHandler
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessageAssetSwatchStartEditor;  // static const/member (value not captured)
        static const unsigned int kMessagePlannerModelChanged;  // static const/member (value not captured)
        static const unsigned int kMessageAssetSwatchShoppingButtonClicked;  // static const/member (value not captured)
        static const unsigned int kEditNew;  // static const/member (value not captured)
        static const unsigned int kEditExisting;  // static const/member (value not captured)
        cSPSwatchPlanner(const SP::cSPSwatchPlanner *);
        cSPSwatchPlanner();
        virtual ~cSPSwatchPlanner();
        bool8 IsPlaceable();
        unsigned int GetModelType();
        virtual void Init(SP::cSPPaletteItem *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, SP::cSPPaletteInfo *);
        virtual void Update(unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual unsigned int GetEventMask();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
    protected:
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown();
        virtual void OnLeftMouseUp();
    private:
        void SetImage(const EA::ResourceMan::Key *);
        void UpdateButtonStatus();
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x24
        EA::AutoRefCount_SP__cSPSwatch_ mSwatch;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWinProc_ mLargeNewTooltip;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWinProc_ mNewTooltip;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWinProc_ mEditTooltip;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWinProc_ mLoadTooltip;  // 0x38
        unsigned int mModelType;  // 0x3c
        bool8 mIsLocked;  // 0x40
        bool8 mCanDrag;  // 0x41
        bool8 mIsEditable;  // 0x42
        bool8 mReadyForMessages;  // 0x43
        bool8 mModelChosen;  // 0x44
        EA::ResourceMan::Key mModelKey;  // 0x48
        EA::ResourceMan::Key mImageKey;  // 0x54
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x60
        EA::AutoRefCount_SP__cSPPaletteInfo_ mInfo;  // 0x64
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSwatchPlanner) == 0x68, "SP::cSPSwatchPlanner size mismatch vs pre-release PDB");
}
