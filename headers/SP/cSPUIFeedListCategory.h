#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPUIFeedListItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPUIFeedListItem_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/pair_int_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPUIFeedListItem__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_int_unsigned_int__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x408f7, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cSPUIFeedListCategory : public EA::Messaging::IHandlerRC, public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -205071335,
            kTxtName = -1278808118,
            kBtnExpand = -1278808126,
            kBtnExpandHeader = -1265752736,
            kWinFeeds = -204981787,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIFeedListCategory(const SP::cSPUIFeedListCategory *);
        cSPUIFeedListCategory();
        virtual ~cSPUIFeedListCategory();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init(EA::UTFWin::IWindow *, unsigned int);
        void Shutdown();
        void Update(unsigned int);
        void Refresh();
        void Sort();
        void SetVisibility(bool8);
        void SetArea(EA::RectT_float_);
        float GetTargetHeight();
        void LockAllFeeds();
        void Expand(bool8);
        SP::cSPUIFeedListItem * GetFeedItemByConfigID(unsigned int);
        SP::cSPUIFeedListItem * GetFeedItemBySubscriptionID(unsigned int);
    private:
        void Populate();
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        bool8 mIsVisible;  // 0x10
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x14
        EA::RectT_float_ mTargetArea;  // 0x24
        float mButtonHeight;  // 0x34
        float mTargetHeight;  // 0x38
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x40
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x44
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinName;  // 0x48
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFeeds;  // 0x4c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBtnExpand;  // 0x50
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBtnExpandHeader;  // 0x54
        eastl::vector_EA__AutoRefCount_SP__cSPUIFeedListItem__eastl__sp_vector_allocator_ mFeedList;  // 0x58
        bool8 mExpanded;  // 0x68
        eastl::vector_eastl__pair_int_unsigned_int__eastl__sp_vector_allocator_ mSupportedSubscriptionTypes;  // 0x6c
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x7c
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x80
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIFeedListCategory) == 0x94, "SP::cSPUIFeedListCategory size mismatch vs pre-release PDB");
}
