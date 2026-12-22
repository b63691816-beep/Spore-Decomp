#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPUIRelationshipStrip_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bcda, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIAnimator;

namespace SP {
    class cUICard : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        cUICard(const SP::cUICard *);
        cUICard();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        bool8 Init(bool8);
        virtual void Shutdown();
        virtual void Toggle();
        virtual void Update();
        virtual void Expand(bool8);
        virtual void Collapse(bool8);
        virtual void DoExpand();
        virtual void DoCollapse();
        void FitContentForExpandedCard();
        virtual unsigned int GetContentWinID();
        EA::UTFWin::IWindow * FindWindowByID(unsigned int);
        void SetVisible(bool8);
        void SetWindowPos(float, float);
        float GetWindowHeight();
        bool8 IsDirty();
        void SetDirty(bool8);
    protected:
        bool8 mbExpanded;  // 0xc
        bool8 mbAreaDirty;  // 0xd
        float mOffsetX;  // 0x10
        float mOffsetY;  // 0x14
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x18
        EA::AutoRefCount_cSPUILayout_ mProgressIconLayout;  // 0x1c
        EA::AutoRefCount_SP__cSPUIRelationshipStrip_ mRelationshipStrip;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpMainWin;  // 0x24
        cSPUIAnimator * mpAnimator;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpDescriptionWin;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpBackgroundWin;  // 0x30
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpClipFrameWin;  // 0x34
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpCompletedBackgroundWin;  // 0x38
        EA::RectT_float_ mDescriptionInitialArea;  // 0x3c
        EA::RectT_float_ mBackgroundInitialArea;  // 0x4c
        EA::RectT_float_ mClipFrameInitialArea;  // 0x5c
        EA::RectT_float_ mCompletedBackgroundInitialArea;  // 0x6c
    public:
        virtual ~cUICard();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUICard) == 0x7c, "SP::cUICard size mismatch vs pre-release PDB");
}
