#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPUIFeedListItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPUIFeedListCategory_.h"
#include "EA/AutoRefCount_SP__cSPUIFeedListItem_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPUIFeedListCategory__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x40365, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cSPUIFeedList : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, private EA::RefCountVTemplate_int_
    {
    public:
        enum eFeedCategoryType {
            kFeedCategoryInvalid = 0,
            kFeedCategoryBuddy = 1,
            kFeedCategorySporecast = 2,
            kFeedCategoryTag = 3,
            kFeedCategoryOnline = 4,
            kFeedCategoryLibrary = 5,
            kFeedCategorySporepedia = 6,
        };
        enum eControlIDs {
            kWinRoot = -205071335,
            kWinList = -205072359,
            kWinLogo = 95351696,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessageFeedSubscriptionsUpdated;  // static const/member (value not captured)
        cSPUIFeedList(const SP::cSPUIFeedList *);
        cSPUIFeedList();
        virtual ~cSPUIFeedList();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(EA::UTFWin::IWindow *, unsigned int);
        void Shutdown();
        void Update(unsigned int);
        void UpdateScrolling(unsigned int);
        void SetVisibility(bool8);
        void SetLogoImage(const EA::ResourceMan::Key *);
        void Clear();
        void Populate();
        void Refresh();
        void ExpandAllCategories(bool8);
        void LockAllCategories();
        SP::cSPUIFeedListItem * GetFeedItemByConfigID(unsigned int);
        SP::cSPUIFeedListItem * GetFeedItemBySubscriptionID(unsigned int);
    private:
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        bool8 mIsVisible;  // 0x10
        bool8 mUsedMouseWheelToScrollThisFrame;  // 0x11
        float mTargetScrollOffset;  // 0x14
        float mActualScrollOffset;  // 0x18
        float mMaxScrollOffset;  // 0x1c
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinList;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinScrollRoot;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinScrollClientArea;  // 0x34
        EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mScrollBar;  // 0x38
        eastl::vector_EA__AutoRefCount_SP__cSPUIFeedListCategory__eastl__sp_vector_allocator_ mCategoryList;  // 0x3c
        EA::AutoRefCount_SP__cSPUIFeedListItem_ mSelectedFeed;  // 0x4c
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x50
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x64
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIFeedList) == 0x68, "SP::cSPUIFeedList size mismatch vs pre-release PDB");
}
