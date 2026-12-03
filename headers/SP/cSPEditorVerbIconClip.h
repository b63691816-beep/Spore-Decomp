#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eLayoutJustification.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPEditorVerbIconData; }
#include "SP/cSPEditorVerbIcon.h"
#include "EA/AutoRefCount_cSPUIAnimatedIconWin_.h"
// Generated from App1.pdb TPI stream - type_index=0x38a05, size=0x160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorVerbIconClip : public SP::cSPEditorVerbIcon
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kWinAnimatedIcon;  // static const/member (value not captured)
        cSPEditorVerbIconClip(const SP::cSPEditorVerbIconClip *);
        cSPEditorVerbIconClip();
        virtual ~cSPEditorVerbIconClip();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Init(EA::UTFWin::IWindow *, EA::ResourceMan::Key, SP::cSPEditorVerbIconData *, unsigned int, unsigned int, bool8, SP::eLayoutJustification, bool8, bool8);
        virtual void Init(SP::cSPEditorVerbIconData *, bool8);
        virtual void LayoutInit(EA::ResourceMan::Key);
        virtual void Appear();
        virtual void Disappear();
        virtual void Shutdown();
        virtual bool8 Update(unsigned int);
        virtual void SetIconData(SP::cSPEditorVerbIconData *);
        virtual void OnClick();
        virtual void SetLevel(float);
        virtual void SetVisibleLevel(float);
        virtual bool8 GetShowingLevel();
    protected:
        EA::AutoRefCount_cSPUIAnimatedIconWin_ mWinAnimatedIcon;  // 0x15c
        virtual void InitData(SP::cSPEditorVerbIconData *);
        virtual bool8 ShouldEnableButton();
        void SetAnimationFrame(float);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorVerbIconClip) == 0x160, "SP::cSPEditorVerbIconClip size mismatch vs pre-release PDB");
}
