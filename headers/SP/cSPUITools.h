#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cPropertyList; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bf69, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUITools : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum eToolUIAvailability {
            kHidden = 0,
            kLocked = 1,
            kUnlocked = 2,
            kEarned = 3,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUITools(const SP::cSPUITools *);
        cSPUITools();
        virtual ~cSPUITools();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init();
        void Shutdown();
        void Activate(bool8);
        void Deactivate();
        bool8 IsToolsUIOpen();
    private:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0xc
        bool8 mOpen;  // 0x10
        bool8 mbShowAll;  // 0x11
        int mActiveSetIndex;  // 0x14
        int mActiveItem;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mLeftPanelHolder;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScrollRoot;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mClientFrame;  // 0x24
        eastl::vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_ mToolsList;  // 0x28
        void PopulateLeft();
        void PopulateRight();
        void BuildToolList(unsigned int);
        SP::cSPUITools::eToolUIAvailability GetToolAvailability(const SP::cPropertyList *);
        void PopulateSelected();
        void UpdateSelectionCursor();
        void DefineLeftScroll();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUITools) == 0x38, "SP::cSPUITools size mismatch vs pre-release PDB");
}
