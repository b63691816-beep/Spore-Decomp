#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPPaletteCategoryUI; }
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPPaletteCategoryUI_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bb8a, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorPageControls : public EA::UTFWin::IWinProc, public EA::Messaging::IHandler, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinPageNumberText = 1934293603,
            kBtnNextPage = -1830850602,
            kBtnPrevPage = -1830850601,
            kBtnFirstPage = 1934293604,
            kBtnLastPage = 1934293605,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorPageControls(const SP::cSPEditorPageControls *);
        cSPEditorPageControls();
        virtual ~cSPEditorPageControls();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init(EA::UTFWin::IWindow *, SP::cSPPaletteCategoryUI *);
        void Shutdown();
        void Update(unsigned int);
        void SetVisibility(bool8);
    private:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x10
        EA::AutoRefCount_SP__cSPPaletteCategoryUI_ mCategoryUI;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinPageNumberText;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x1c
        int mCurrentPage;  // 0x20
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorPageControls) == 0x24, "SP::cSPEditorPageControls size mismatch vs pre-release PDB");
}
