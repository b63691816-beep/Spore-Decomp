#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/WinSizeQuery.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Stopwatch.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IWinScrollbar; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x55f0e, size=0x2b8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

namespace EA {
    namespace UTFWinControls {
        class WinScrollbar : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinScrollbar
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::IWinScrollbar * CreateDefault(unsigned int, int, int, int);
            WinScrollbar(const EA::UTFWinControls::WinScrollbar *);
            WinScrollbar();
            virtual ~WinScrollbar();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual void SetOrientation(unsigned int);
            virtual unsigned int GetOrientation();
            virtual void SetScrollbarFlag(unsigned int, bool8);
            virtual bool8 GetScrollbarFlag(unsigned int);
            virtual void SetValue(int, bool8);
            virtual int GetValue();
            virtual void SetMinimumValue(int, bool8);
            virtual int GetMinimumValue();
            virtual void SetMaximumValue(int, bool8);
            virtual int GetMaximumValue();
            virtual void SetVisibleRange(int, bool8);
            virtual int GetVisibleRange();
            virtual void SetPageOverlapRange(int);
            virtual int GetPageOverlapRange();
            virtual void SetIncrementDelta(int);
            virtual int GetIncrementDelta();
            virtual void SetMinimumThumbSize(int);
            virtual int GetMinimumThumbSize();
            virtual void SetDrawable(EA::UTFWin::IDrawable *);
            virtual EA::UTFWin::IDrawable * GetDrawable();
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual void InvalidateLayout();
            virtual const char * DebugGetClassName();
            virtual void SerUpdate();
        protected:
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseMove(float, float, unsigned int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            virtual bool8 OnAutoSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            virtual void Refresh();
            virtual void RenderComponent(EA::UTFWin::RenderContext *, unsigned int);
            virtual unsigned int PickComponent(float, float);
            bool8 CalcSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            static const unsigned int kTimerPeriod;  // static const/member (value not captured)
            int mnCurrentValue;  // 0x1fc
            int mnMinimumValue;  // 0x200
            int mnMaximumValue;  // 0x204
            int mnVisibleRange;  // 0x208
            int mnPageOverlap;  // 0x20c
            int mnArrowDelta;  // 0x210
            int mnPageDelta;  // 0x214
            int mnMinimumThumbSize;  // 0x218
            unsigned int mnOrientation;  // 0x21c
            unsigned char mnHighlightedComponent;  // 0x220
            unsigned char mnSelectedComponent;  // 0x221
            float mnThumbCursorOffset;  // 0x224
            bool8 mbRefresh;  // 0x228
            unsigned int mScrollbarFlags;  // 0x22c
            EA::Stopwatch mTimer;  // 0x230
            EA::RectT_float_ mrComponentArea[7];  // 0x248  (was [112] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WinScrollbar) == 0x2b8, "EA::UTFWinControls::WinScrollbar size mismatch vs pre-release PDB");
    }
}
