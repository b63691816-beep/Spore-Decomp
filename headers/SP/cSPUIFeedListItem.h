#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Feed/eFeedType.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { namespace Feed { class FeedDescription; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__sAssetData_eastl__sp_vector_allocator_; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__sAssetData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x406cc, size=0x114
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    namespace Feed {
        enum eFeedType;
    }
}
#include "cSPColorRGBA.h"

namespace SP {
    class cSPUIFeedListItem : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum eTelemetryQueryType {
            kTelemetryQueryTimeline = -697697241,
            kTelemetryQueryRelationships = -1127266177,
            kTelemetryQueryScans = -525996648,
            kTelemetryQueryUnknown = -1,
        };
        enum eOTDBQueryType {
            kOTDBQueryAll = -1067187917,
            kOTDBQueryShippingContent = -531908265,
            kOTDBQueryMyCreations = -934369354,
            kOTDBQueryFeedID = -1337680211,
            kOTDBQueryUnknown = -1,
        };
        enum eFeedClassIDs {
            kFeedClassID_OTDB = 301223787,
            kFeedClassID_WebPage = 2033853547,
            kFeedClassID_Telemetry = -401586327,
            kFeedClassID_Message = -1430354071,
            kFeedClassID_SporeGuide = -1739886267,
            kFeedClassID_Unknown = -1,
        };
        enum eControlIDs {
            kWinRoot = -205071335,
            kTxtName = -1278808118,
            kTxtCount = -1265753509,
            kWinSpinny = -735892165,
            kWinHighlight = -197799903,
            kBtnUnsubscribe = 1955488210,
            kBtnInfo = -1265726492,
            kBtnDelete = -1802563994,
            kBtnEdit = -728822134,
            kWinIcon = 1418673142,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessageFeedListItemSelected;  // static const/member (value not captured)
        static const unsigned int kMessageFeedListUnsubscribe;  // static const/member (value not captured)
        static const unsigned int kMessageFeedListDelete;  // static const/member (value not captured)
        cSPUIFeedListItem(const SP::cSPUIFeedListItem *);
        cSPUIFeedListItem();
        virtual ~cSPUIFeedListItem();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init(EA::UTFWin::IWindow *, unsigned int, const SP::Feed::FeedDescription *);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8);
        void SetArea(const EA::RectT_float_ *);
        float GetHeight();
        float GetTargetHeight();
        unsigned int GetConfigID();
        void Refresh();
        void SetChanged(bool8);
        bool8 GetChanged();
        bool8 GetAllowMakeNew();
        bool8 NeedsRefreshing();
        void SetSortOrder(int);
        int GetSortOrder();
        bool8 IsUserSubscription();
        const wchar_t * GetName();
        const wchar_t * GetAuthor();
        const char * GetURI();
        void SetIsSelected(bool8);
        void SetIsLocked(bool8);
        void GetAssetList(eastl::vector_SP__sAssetData_eastl__sp_vector_allocator_ *);
        unsigned int GetWebpageID();
        unsigned int GetSporeGuideStringTable();
        unsigned int GetOTDBFeedID();
        bool8 GetHeaderMessage(eastl::basic_string_wchar_t_eastl__allocator_ *);
    private:
        unsigned int QueryNumItems();
        void OnRollover();
        void OffRollover();
        void OnLeftMouseDown();
        void OnLeftMouseUp();
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        bool8 mIsVisible;  // 0xc
        bool8 mChanged;  // 0xd
        bool8 mAllowMakeNew;  // 0xe
        eastl::basic_string_wchar_t_eastl__allocator_ mFeedName;  // 0x10
        eastl::basic_string_wchar_t_eastl__allocator_ mFeedAuthor;  // 0x20
        eastl::basic_string_wchar_t_eastl__allocator_ mFeedHeader;  // 0x30
        eastl::basic_string_char_eastl__allocator_ mFeedURI;  // 0x40
        unsigned int mNumFeedItems;  // 0x50
        unsigned int mLastNumFeedItems;  // 0x54
        EA::RectT_float_ mTargetArea;  // 0x58
        EA::ResourceMan::Key mFeedIconKey;  // 0x68
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x74
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x78
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x7c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinName;  // 0x80
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinCount;  // 0x84
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinHighlight;  // 0x88
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSpinny;  // 0x8c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinIcon;  // 0x90
        bool8 mNeedsRefreshing;  // 0x94
        bool8 mIsRolledOver;  // 0x95
        bool8 mIsSelected;  // 0x96
        bool8 mIsLocked;  // 0x97
        int mSortOrder;  // 0x98
        float mOriginalHeight;  // 0x9c
        float mTargetHeight;  // 0xa0
        float mActualHeight;  // 0xa4
        cSPColorRGBA mTargetBackgroundColor;  // 0xa8
        cSPColorRGBA mActualBackgroundColor;  // 0xb8
        cSPColorRGBA mTargetTextColor;  // 0xc8
        cSPColorRGBA mActualTextColor;  // 0xd8
        unsigned int mWebpageID;  // 0xe8
        unsigned int mSporeGuideStringTable;  // 0xec
        unsigned int mOTDBFeedID;  // 0xf0
        SP::cSPUIFeedListItem::eOTDBQueryType mOTDBQueryType;  // 0xf4
        SP::Feed::eFeedType mOTDBFeedType;  // 0xf8
        bool8 mFeedIsManagedByUser;  // 0xfc
        SP::cSPUIFeedListItem::eTelemetryQueryType mTelemetryQueryType;  // 0x100
        unsigned int mMessageID;  // 0x104
        SP::cSPUIFeedListItem::eFeedClassIDs mClassID;  // 0x108
        unsigned int mConfigID;  // 0x10c
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x110
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIFeedListItem) == 0x114, "SP::cSPUIFeedListItem size mismatch vs pre-release PDB");
}
