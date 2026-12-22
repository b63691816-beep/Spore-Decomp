#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPAssetDataList; }
namespace SP { class cSPUIFeedListItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPUIFeedFilter_.h"
#include "EA/AutoRefCount_SP__cSPUIFeedListItem_.h"
#include "EA/AutoRefCount_SP__cSPUISearchBox_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x40407, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    class Stopwatch;
}

namespace SP {
    class cSPUIAssetGrid : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -205071335,
            kWinGrid = -205072359,
            kTxtMessagePrimary = 332858593,
            kTxtMessageSecondary = 1406828268,
            kTxtFeedHeader = 337937704,
            kWinFeedFilter = 875850910,
            kWinSearch = 345206475,
            kBtnMakeNew = 341315457,
            kWinSortButtonsParent = 93626008,
            kBtnSortPublished = 91118800,
            kBtnSortTitle = -1808011139,
            kBtnSortAuthor = -1808011140,
            kBtnSortTime = -1808011142,
            kBtnSortType = -1808011141,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetGrid(const SP::cSPUIAssetGrid *);
        cSPUIAssetGrid();
        virtual ~cSPUIAssetGrid();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(EA::UTFWin::IWindow *);
        void Shutdown();
        void Update(unsigned int);
        void UpdateAssets(SP::cSPAssetDataList *, SP::cSPUIFeedListItem *);
        void SetVisibility(bool8);
        void ClearAssetViews();
        void SelectAsset(const EA::ResourceMan::Key *);
        void SetCallToActionMessage(const wchar_t *);
        void SetRootFilter(unsigned int);
        void SetSelectedFilter(unsigned int);
        void LockFilterUI(bool8);
        void SetFilterUIVisibility(bool8);
        void SetCanMakeNew(bool8);
        static eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mAssetTypeSortOrderMap;  // static const/member (value not captured)
    private:
        bool8 GetCanMakeNew();
        void UpdateScrolling(unsigned int);
        void ComputeCardLayoutParameters();
        void ComputeSlotPosition(int, EA::Point2DT_float_ *);
        void InitSortOrderMap();
        void FilterGridEntries();
        void SortGridEntries();
        void RecomputeAllGridEntryPositions();
        bool8 LoadNextAsset();
        void UnloadNextAsset();
        bool8 IsSlotOnScreen(unsigned int);
        void UpdateStatsText();
        void SetMessageText(const wchar_t *, const wchar_t *);
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        bool8 mIsVisible;  // 0x10
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinGrid;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinMessagePrimary;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinMessageSecondary;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFeedHeader;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFeedFilter;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSearch;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSortButtonsParent;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBtnMakeNew;  // 0x3c
        EA::AutoRefCount_SP__cSPUIFeedFilter_ mFeedFilter;  // 0x40
        EA::AutoRefCount_SP__cSPUISearchBox_ mSearchBox;  // 0x44
        eastl::vector_SP__cSPAssetGridEntry_eastl__sp_vector_allocator_ mGridEntries;  // 0x48
        float mAssetCardWidth;  // 0x58
        float mAssetCardHeight;  // 0x5c
        int mCardLayoutNumAssetsAcross;  // 0x60
        float mCardLayoutHorizontalSpacer;  // 0x64
        float mCardLayoutVerticalSpacer;  // 0x68
        float mCardLayoutLeftBorder;  // 0x6c
        float mCardLayoutTopBorder;  // 0x70
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x74
        EA::Stopwatch mLoadTimer;  // 0x88
        float mTargetScrollOffset;  // 0xa0
        float mActualScrollOffset;  // 0xa4
        float mMaxScrollOffset;  // 0xa8
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinScrollRoot;  // 0xac
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinScrollClientArea;  // 0xb0
        EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mScrollBarGrid;  // 0xb4
        bool8 mUsedMouseWheelToScrollThisFrame;  // 0xb8
        unsigned int mNumAssetsLoaded;  // 0xbc
        bool8 mAttemptToLoadAssets;  // 0xc0
        EA::AutoRefCount_SP__cSPUIFeedListItem_ mCurrentFeedListItem;  // 0xc4
        unsigned int mCurrentSortStyle;  // 0xc8
        unsigned int mNumEnabledAssets;  // 0xcc
        unsigned int mNumInvalidAssets;  // 0xd0
        bool8 mbCanMakeNew;  // 0xd4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetGrid) == 0xd8, "SP::cSPUIAssetGrid size mismatch vs pre-release PDB");
}
