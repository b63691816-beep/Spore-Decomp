#pragma once
#include "cSPVector2.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
#include "EA/LimitStopwatch.h"
#include "EA/Stopwatch.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPAssetData; }
namespace SP { class cSPEditorVerbTrayCollection; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPAssetData_.h"
#include "EA/AutoRefCount_SP__cSPEditorVerbTrayCollection_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a0a2, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class LimitStopwatch;
}
namespace EA {
    class Stopwatch;
}
class cSPUIAnimator;
class cSPVector2;

namespace SP {
    class cSPUIAssetView : public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -205071335,
            kWinShine = 337325493,
            kWinSelection = 1418619302,
            kWinStatsContainer = -195651903,
            kWinThumbnail = -205072359,
            kWinThumbnailBackdrop = 333002971,
            kTxtName = 1406598697,
            kTxtAuthor = 1406598698,
            kTxtTimestamp = 1418856542,
            kWinPublished = 91111320,
            kWinLocked = -1265143426,
            kWinGameplayContainer = 98395208,
            kWinGameplayName = 98396000,
            kWinIdentityColor = 98373032,
            kWinRelationship = 98380168,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetView(const SP::cSPUIAssetView *);
        cSPUIAssetView();
        virtual ~cSPUIAssetView();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init(EA::UTFWin::IWindow *, SP::cSPAssetData *);
        void Shutdown();
        void Update(unsigned int, bool8);
        void SetVisibility(bool8);
        void SetPosition(EA::Point2DT_float_);
        void SetHighlight(bool8);
        EA::Point2DT_float_ GetPosition();
        float GetHeight();
        float GetWidth();
        EA::UTFWin::IWindow * GetRootWindow();
        void InitLayout(bool8);
        void UnloadLayout();
        bool8 GetIsLoaded();
        void SelectAsset(bool8);
        void SetEnabled(bool8);
        bool8 GetEnabled();
        SP::cSPAssetData * GetAssetData();
    private:
        void InitVerbCollection(EA::ResourceMan::Key, EA::ResourceMan::Key, EA::UTFWin::IWindow *, SP::cSPEditorVerbTrayCollection * *);
        void LoadLayout();
        void OnRollover();
        void OffRollover(bool8);
        void OnLeftMouseDown();
        void OnLeftMouseUp();
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        cSPVector2 mTargetPos;  // 0xc
        bool8 mIsVisible;  // 0x14
        bool8 mFirstUpdate;  // 0x15
        bool8 mRespondsToInput;  // 0x16
        cSPUIAnimator * mAnimator;  // 0x18
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinShine;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSelection;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinThumbnail;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinThumbnailBackdrop;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinName;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinAuthor;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinTimestamp;  // 0x40
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLoading;  // 0x44
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinPublished;  // 0x48
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLocked;  // 0x4c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinGameplayContainer;  // 0x50
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinGameplayName;  // 0x54
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinIdentityColor;  // 0x58
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRelationship;  // 0x5c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinStatsContainer;  // 0x60
        EA::AutoRefCount_SP__cSPEditorVerbTrayCollection_ mVerbCollection;  // 0x64
        EA::AutoRefCount_SP__cSPAssetData_ mAssetData;  // 0x68
        EA::Stopwatch mTimer;  // 0x70
        EA::Stopwatch mDateDisplayTimer;  // 0x88
        EA::LimitStopwatch mDoubleClickTimer;  // 0xa0
        bool8 mIsPlayable;  // 0xc0
        bool8 mEnabled;  // 0xc1
        bool8 mIsLoaded;  // 0xc2
        bool8 mIsRolledOver;  // 0xc3
        float mOriginalDistance;  // 0xc4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetView) == 0xc8, "SP::cSPUIAssetView size mismatch vs pre-release PDB");
}
