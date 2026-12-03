#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/WinSizeQuery.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class ISliderDrawable; }}
namespace EA { namespace UTFWinControls { class IWinSlider; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/UTFWinControls/IWinSlider.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x5694f, size=0x240
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class WinSlider : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinSlider
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static EA::UTFWinControls::IWinSlider * CreateDefault(unsigned int, int, int);
            WinSlider(const EA::UTFWinControls::WinSlider *);
            WinSlider();
            virtual ~WinSlider();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual void SetOrientation(unsigned int);
            virtual unsigned int GetOrientation();
            virtual void SetValue(int, bool8);
            virtual int GetValue();
            virtual void SetMinimumValue(int, bool8);
            virtual int GetMinimumValue();
            virtual void SetMaximumValue(int, bool8);
            virtual int GetMaximumValue();
            virtual void SetDrawable(EA::UTFWinControls::ISliderDrawable *);
            virtual EA::UTFWinControls::ISliderDrawable * GetDrawable();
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
            virtual int ComputeValueAtCursor(float, float);
            bool8 CalcSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            int mnCurrentValue;  // 0x1fc
            int mnMinimumValue;  // 0x200
            int mnMaximumValue;  // 0x204
            unsigned int mnOrientation;  // 0x208
            unsigned char mnHighlightedComponent;  // 0x20c
            unsigned char mnSelectedComponent;  // 0x20d
            bool8 mbRefresh;  // 0x20e
            EA::RectT_float_ mrComponentArea[3];  // 0x210  (was [48] in PDB dump: dim was bytes, sizeof(EA::RectT_float_)=16)
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WinSlider) == 0x240, "EA::UTFWinControls::WinSlider size mismatch vs pre-release PDB");
    }
}
