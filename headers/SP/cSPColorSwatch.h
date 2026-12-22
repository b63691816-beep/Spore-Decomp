#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Stopwatch.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cPropertyList; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPColorSwatch_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPColorSwatch__eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x139e5, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
class cSPColorRGB;

namespace SP {
    class cSPColorSwatch : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPColorSwatch(const SP::cSPColorSwatch *);
        cSPColorSwatch();
        virtual ~cSPColorSwatch();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init(SP::cPropertyList *, cSPColorRGB, EA::RectT_float_, EA::UTFWin::IWindow *, EA::COM::IUnknown32 *);
        void Shutdown();
        void Update(unsigned int, bool8);
        cSPColorRGB GetDisplayColor();
        void SetDisplayColor(const cSPColorRGB *);
        cSPColorRGB GetExpansionColor(cSPColorRGB, int, int);
        void SetCustomColor();
        void SetIsDefaultColor();
        void SetSwatchIndex(unsigned int);
        void SetExpansionIndex(unsigned int);
        void SetArea(EA::RectT_float_, bool8);
        bool8 IsDefaultColor();
        void AddTooltip(unsigned int);
    private:
        static float DistanceBetweenPoints(EA::Point2DT_float_, EA::Point2DT_float_);
        void ExpansionSwatchSelected(SP::cSPColorSwatch *);
        void SetExpansionArea(bool8);
        void BecomeOwnerSwatch();
        void CancelExpansion();
        void MainColorSelected();
        void EnableInput(bool8);
        bool8 InputEnabled();
        bool8 mRespondToInput;  // 0xc
        bool8 mRolledOver;  // 0xd
        bool8 mMouseDown;  // 0xe
        bool8 mExpanded;  // 0xf
        bool8 mBecomingOwner;  // 0x10
        bool8 mCustomColor;  // 0x11
        bool8 mIsDefaultColor;  // 0x12
        float mRollOverTimer;  // 0x14
        float mFadeTimer;  // 0x18
        float mMouseDownTimer;  // 0x1c
        float mSelectedTimer;  // 0x20
        cSPColorRGB mBaseColor;  // 0x24
        cSPColorRGB mDisplayColor;  // 0x30
        EA::RectT_float_ mOriginalArea;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFrame;  // 0x4c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFrameGlow;  // 0x50
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinShine;  // 0x54
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinColor;  // 0x58
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x5c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinExpansion;  // 0x60
        EA::AutoRefCount_EA__COM__IUnknown32_ mOwner;  // 0x64
        eastl::vector_EA__AutoRefCount_SP__cSPColorSwatch__eastl__sp_vector_allocator_ mExpansionSwatches;  // 0x68
        EA::AutoRefCount_SP__cPropertyList_ mColorPickerConfig;  // 0x78
        EA::Stopwatch mTimerDoubleClick;  // 0x80
        unsigned int mCurrMouseDownTime;  // 0x98
        unsigned int mLastMouseDownTime;  // 0x9c
        unsigned int mSwatchIndex;  // 0xa0
        unsigned int mExpansionIndex;  // 0xa4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPColorSwatch) == 0xa8, "SP::cSPColorSwatch size mismatch vs pre-release PDB");
}
