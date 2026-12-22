#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cCity; }
namespace SP { class cEmpire; }
namespace SP { class cGameData; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinButton_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "eastl/list_EA__AutoRefCount_EA__UTFWinControls__IWinButton__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a9ce, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCivilization;
}

namespace SP {
    class cSPUICommScreen : public EA::UTFWin::IWinProc
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUICommScreen(const SP::cSPUICommScreen *);
        cSPUICommScreen();
        virtual ~cSPUICommScreen();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init(const wchar_t *);
        void Shutdown();
        void Show();
        void Hide();
        void SetSpeakerText(const wchar_t *);
        void SetResponseCount(int);
        void SetResponseText(int, const wchar_t *, bool8);
        void UpdateResponseButtonFormatting();
        void SetSourceAndTarget(SP::cGameData *, SP::cCity *);
        EA::UTFWin::IWindow * GetMainCreatureScreen();
        EA::UTFWin::IWindow * GetMinorCreatureScreen();
        void MoveToFront();
        void UpdateSpaceInfo(SP::cEmpire *, unsigned int, bool8);
    private:
        bool8 DoFocusChange(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void SetCivInfoForWindow(EA::UTFWin::IWindow *, SP::cCivilization *);
        void SetCityInfoForWindow(EA::UTFWin::IWindow *, SP::cCity *);
        void SetRelationshipInfoForWindow(EA::UTFWin::IWindow *, SP::cCivilization *);
        void UpdateResponseButtonClipping();
        SP::cCivilization * mpCiv;  // 0x4
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x8
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCommBackgroundSound;  // 0xc
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScrollRoot;  // 0x10
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScrollHolder;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mTextScrollRoot;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mTextScrollHolder;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mButtonsRoot;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mTextRoot;  // 0x24
        eastl::list_EA__AutoRefCount_EA__UTFWinControls__IWinButton__eastl__allocator_ mCurrentCommButtons;  // 0x28
        bool8 mOpen;  // 0x34
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUICommScreen) == 0x38, "SP::cSPUICommScreen size mismatch vs pre-release PDB");
}
