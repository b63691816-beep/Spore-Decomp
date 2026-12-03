#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/WinSizeQuery.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Stopwatch.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class ISpinnerDrawable; }}
namespace EA { namespace UTFWinControls { class IWinSpinner; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWinControls/IWinSpinner.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x569b5, size=0x270
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

namespace EA {
    namespace UTFWinControls {
        class WinSpinner : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinSpinner
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::IWinSpinner * CreateDefault(unsigned int, int, int);
            WinSpinner(const EA::UTFWinControls::WinSpinner *);
            WinSpinner();
            virtual ~WinSpinner();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual void SetValue(int, bool8);
            virtual int GetValue();
            virtual void SetValueDelta(int);
            virtual int GetValueDelta();
            virtual void SetValueDeltaPeriod(unsigned int);
            virtual unsigned int GetValueDeltaPeriod();
            virtual void SetMinimumValue(int, bool8);
            virtual int GetMinimumValue();
            virtual void SetMaximumValue(int, bool8);
            virtual int GetMaximumValue();
            virtual void SetOrientation(unsigned int);
            virtual unsigned int GetOrientation();
            virtual void SetTextControl(EA::UTFWin::IWindow *);
            virtual EA::UTFWin::IWindow * GetTextControl();
            virtual void SetDrawable(EA::UTFWinControls::ISpinnerDrawable *);
            virtual EA::UTFWinControls::ISpinnerDrawable * GetDrawable();
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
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
            int mnCurrentValue;  // 0x1fc
            int mnMinimumValue;  // 0x200
            int mnMaximumValue;  // 0x204
            int mnValueDelta;  // 0x208
            unsigned int mnValueDeltaPeriod;  // 0x20c
            unsigned char mnHighlightedComponent;  // 0x210
            unsigned char mnSelectedComponent;  // 0x211
            unsigned int mnOrientation;  // 0x214
            bool8 mbRefresh;  // 0x218
            EA::Stopwatch mTimer;  // 0x220
            EA::AutoRefCount_EA__UTFWin__IWindow_ mpTextControl;  // 0x238
            EA::RectT_float_ mrComponentArea[48];  // 0x23c
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WinSpinner) == 0x270, "EA::UTFWinControls::WinSpinner size mismatch vs pre-release PDB");
    }
}
