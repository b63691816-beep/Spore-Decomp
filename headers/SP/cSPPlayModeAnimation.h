#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cSPPlayModeAnimPanelInfo; }
#include "EA/AutoRefCount_SP__cSPPlayModeAnimPanelInfo_.h"
#include "EA/AutoRefCount_cSPUITooltipWinProc_.h"
namespace nSPCreatureAnim { class anim_handle_t; }
#include "eastl/vector_EA__AutoRefCount_SP__cSPPlayModeAnimPanelInfo__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1dce1, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAppModeEditorBase;
}
namespace SP {
    class cSPPlayModeUI;
}

namespace SP {
    class cSPPlayModeAnimation
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        static const unsigned char kMaxAnimButtons;  // static const/member (value not captured)
        static const unsigned char kMaxAnimButtonsPerPanel;  // static const/member (value not captured)
        static const unsigned char kMaxAnimPanels;  // static const/member (value not captured)
        cSPPlayModeAnimation(const SP::cSPPlayModeAnimation *);
        cSPPlayModeAnimation();
        virtual ~cSPPlayModeAnimation();
        virtual void Init(SP::cAppModeEditorBase *, SP::cSPPlayModeUI *);
        virtual void Shutdown();
        void Activate();
        void Deactivate();
        virtual float StartNewAnimation(unsigned int, unsigned int, bool8, unsigned int, nSPCreatureAnim::anim_handle_t * *);
        unsigned int GetCurrAnimID();
        void LoadAllAnimInfoFromGroup();
        void LoadPanelInfo(const EA::ResourceMan::Key *);
        void LoadAnimInfo(SP::cSPPlayModeAnimPanelInfo *, const EA::ResourceMan::Key *);
        bool8 IsExtraAnims();
        void NextAnimWindowSet();
        void PreviousAnimWindowSet();
        void ResetCurAnimWindow();
        bool8 GetExpansionAnimInfo(const unsigned int, unsigned int *, float *, float *);
        void UpdateButtonImages();
        void UpdatePageCount();
        unsigned int GetAnimCount();
    private:
        SP::cAppModeEditorBase * mEditorBase;  // 0x4
        unsigned int mCurrAnimID;  // 0x8
        eastl::vector_EA__AutoRefCount_SP__cSPPlayModeAnimPanelInfo__eastl__sp_vector_allocator_ mAnimPanelInfo;  // 0xc
        unsigned int mCurrAnimWindowSet;  // 0x1c
        unsigned int mPageCount;  // 0x20
        SP::cSPPlayModeUI * mUI;  // 0x24
        EA::AutoRefCount_cSPUITooltipWinProc_ pTooltip[24];  // 0x28  (was [96] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_cSPUITooltipWinProc_)=4)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeAnimation) == 0x88, "SP::cSPPlayModeAnimation size mismatch vs pre-release PDB");
}
