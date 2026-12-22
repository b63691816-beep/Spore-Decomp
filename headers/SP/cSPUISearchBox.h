#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPAssetData; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x406a8, size=0x68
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
    class cSPUISearchBox : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = 345207236,
            kBtnCancel = -1265411465,
            kBtnOptions = -191669563,
            kTxtEditSearch = -728540529,
        };
        static const unsigned int kMessageBeginSearch;  // static const/member (value not captured)
        static const unsigned int kMessageCancelSearch;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUISearchBox(const SP::cSPUISearchBox *);
        cSPUISearchBox();
        virtual ~cSPUISearchBox();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(EA::UTFWin::IWindow *);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8);
        bool8 HasValidSearchString();
        bool8 DoSearch(SP::cSPAssetData *);
        void ClearSearchString();
    private:
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        bool8 mIsVisible;  // 0x10
        EA::Stopwatch mPauseBeforeSearchingTimer;  // 0x18
        bool8 mSearchMessageSent;  // 0x30
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinParent;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinSearchBox;  // 0x40
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x44
        eastl::basic_string_wchar_t_eastl__allocator_ mSearchString;  // 0x58
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUISearchBox) == 0x68, "SP::cSPUISearchBox size mismatch vs pre-release PDB");
}
