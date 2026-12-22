#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWinControls { class ISliderDrawable; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x10e07, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinSlider : public EA::COM::IUnknown32
        {
        public:
        enum tSliderOrientation {
                kSliderOrientationHorizontal = 1,
                kSliderOrientationVertical = 2,
            };
        enum tSliderMessages {
                kSliderMessageValueChanged = -285169532,
            };
        enum tSliderComponents {
                kComponentNone = -1,
                kComponentBackground = 0,
                kComponentThumb = 1,
                kComponentThumbContainer = 2,
                kComponentCount = 3,
            };
        enum tSliderComponentState {
                kComponentStateNormal = 0,
                kComponentStateHighlighted = 1,
                kComponentStateDepressed = 2,
                kComponentStateDisabled = 3,
            };
        enum WinPropId {
                kWinSliderPropDrawable = -289284096,
                kWinSliderPropValue = -289284095,
                kWinSliderPropMinValue = -289284094,
                kWinSliderPropMaxValue = -289284093,
                kWinSliderPropOrientation = -289284092,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual void SetOrientation(unsigned int) = 0;
            virtual unsigned int GetOrientation() = 0;
            virtual void SetValue(int, bool8) = 0;
            virtual int GetValue() = 0;
            virtual void SetMinimumValue(int, bool8) = 0;
            virtual int GetMinimumValue() = 0;
            virtual void SetMaximumValue(int, bool8) = 0;
            virtual int GetMaximumValue() = 0;
            virtual void SetDrawable(EA::UTFWinControls::ISliderDrawable *) = 0;
            virtual EA::UTFWinControls::ISliderDrawable * GetDrawable() = 0;
            IWinSlider(const EA::UTFWinControls::IWinSlider *);
            IWinSlider();
            virtual ~IWinSlider();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinSlider) == 0x4, "EA::UTFWinControls::IWinSlider size mismatch vs pre-release PDB");
    }
}
