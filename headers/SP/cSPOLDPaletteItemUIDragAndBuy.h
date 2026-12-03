#pragma once
#include "SP/cAnimationData.h"
#include "SP/cAnimatingCreature.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Stopwatch.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cPropertyList; }
namespace SP { class cSPPaletteInfo; }
namespace SP { class cSPPaletteItem; }
namespace eastl { class vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_; }
#include "SP/cSPSwatch.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPPaletteInfo_.h"
#include "EA/AutoRefCount_SP__cSPPaletteItem_.h"
#include "EA/Point2DT_float_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27a50, size=0x180
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

namespace SP {
    class cSPOLDPaletteItemUIDragAndBuy : public SP::cSPSwatch
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        cSPOLDPaletteItemUIDragAndBuy(const SP::cSPOLDPaletteItemUIDragAndBuy *);
        cSPOLDPaletteItemUIDragAndBuy();
        virtual ~cSPOLDPaletteItemUIDragAndBuy();
        void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, unsigned int, SP::cSPPaletteItem *, SP::cSPPaletteInfo *);
        virtual void Shutdown();
        virtual void Update(unsigned int);
        virtual bool8 CanDrag();
        virtual void SetCanDrag(bool8);
        bool8 CanAfford();
        SP::cSPPaletteItem * GetPaletteItem();
    protected:
        virtual void EndInteraction();
        virtual bool8 IgnoreFocusChange();
        virtual void OnRollover();
        virtual void OffRollover();
        virtual void OnLeftMouseDown();
        virtual void UpdateSwatchPosition(unsigned int);
        virtual bool8 TriggerCondition();
        virtual void OnTriggerCondition();
        virtual bool8 ShouldRenderModel();
        virtual const float GetViewportMaxScale();
        EA::AutoRefCount_SP__cSPPaletteItem_ mPaletteItem;  // 0x140
        bool8 mLocked;  // 0x144
    private:
        const eastl::vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_ * GetAbilitiesList(eastl::vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_ *, SP::cPropertyList * *);
        unsigned int mTriggerMessage;  // 0x148
        EA::AutoRefCount_EA__UTFWin__IWindow_ mTriggerWindow;  // 0x14c
        EA::AutoRefCount_SP__cSPPaletteInfo_ mInfo;  // 0x150
        bool8 mDragged;  // 0x154
        bool8 mCanDrag;  // 0x155
        bool8 mPaintThemeApplied;  // 0x156
        EA::Stopwatch mUnlockTimer;  // 0x158
        EA::AutoRefCount_EA__UTFWin__IWindow_ mNewItemGraphic;  // 0x170
        EA::AutoRefCount_EA__UTFWin__IWindow_ mLockedItemGraphic;  // 0x174
        EA::Point2DT_float_ mOriginalClickCursorPosition;  // 0x178
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPOLDPaletteItemUIDragAndBuy) == 0x180, "SP::cSPOLDPaletteItemUIDragAndBuy size mismatch vs pre-release PDB");
}
