#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWinControls { class ISpinnerDrawable; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x3dd2b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinSpinner : public EA::COM::IUnknown32
        {
        public:
        enum tSpinnerOrientation {
                kSpinnerOrientationHorizontal = 1,
                kSpinnerOrientationVertical = 2,
            };
        enum tSpinnerMessages {
                kSpinnerMessageValueChanged = -1358207935,
            };
        enum tSpinnerComponents {
                kComponentNone = -1,
                kComponentBackground = 0,
                kComponentIncButton = 1,
                kComponentDecButton = 2,
                kComponentCount = 3,
            };
        enum tSpinnerComponentState {
                kComponentStateNormal = 0,
                kComponentStateHighlighted = 1,
                kComponentStateDepressed = 2,
                kComponentStateDisabled = 3,
            };
        enum WinPropId {
                kWinSpinnerPropDrawable = -289280000,
                kWinSpinnerPropValue = -289279999,
                kWinSpinnerPropValueDelta = -289279998,
                kWinSpinnerPropValuePeriod = -289279997,
                kWinSpinnerPropMinValue = -289279996,
                kWinSpinnerPropMaxValue = -289279995,
                kWinSpinnerPropOrientation = -289279994,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual void SetValue(int, bool8) = 0;
            virtual int GetValue() = 0;
            virtual void SetValueDelta(int) = 0;
            virtual int GetValueDelta() = 0;
            virtual void SetValueDeltaPeriod(unsigned int) = 0;
            virtual unsigned int GetValueDeltaPeriod() = 0;
            virtual void SetMinimumValue(int, bool8) = 0;
            virtual int GetMinimumValue() = 0;
            virtual void SetMaximumValue(int, bool8) = 0;
            virtual int GetMaximumValue() = 0;
            virtual void SetOrientation(unsigned int) = 0;
            virtual unsigned int GetOrientation() = 0;
            virtual void SetTextControl(EA::UTFWin::IWindow *) = 0;
            virtual EA::UTFWin::IWindow * GetTextControl() = 0;
            virtual void SetDrawable(EA::UTFWinControls::ISpinnerDrawable *) = 0;
            virtual EA::UTFWinControls::ISpinnerDrawable * GetDrawable() = 0;
            IWinSpinner(const EA::UTFWinControls::IWinSpinner *);
            IWinSpinner();
            virtual ~IWinSpinner();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinSpinner) == 0x4, "EA::UTFWinControls::IWinSpinner size mismatch vs pre-release PDB");
    }
}
