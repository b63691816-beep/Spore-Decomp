#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x27931, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinScrollbar : public EA::COM::IUnknown32
        {
        public:
        enum tScrollbarOrientation {
                kScrollbarOrientationHorizontal = 1,
                kScrollbarOrientationVertical = 2,
            };
        enum tScrollbarMessages {
                kScrollbarMessageValueChanged = -1896822563,
            };
        enum tScrollbarFlags {
                kScrollbarFlagSmoothIncrement = 1,
                kScrollbarFlagsDefault = 0,
            };
        enum tScrollbarComponents {
                kComponentNone = -1,
                kComponentBackground = 0,
                kComponentDecArrow = 1,
                kComponentDecArea = 2,
                kComponentThumb = 3,
                kComponentThumbContainer = 4,
                kComponentIncArea = 5,
                kComponentIncArrow = 6,
                kComponentCount = 7,
            };
        enum tScrollbarComponentState {
                kComponentStateNormal = 0,
                kComponentStateHighlighted = 1,
                kComponentStateDepressed = 2,
                kComponentStateDisabled = 3,
            };
        enum WinPropId {
                kWinScrollbarPropDrawable = -289292288,
                kWinScrollbarPropValue = -289292287,
                kWinScrollbarPropMinValue = -289292286,
                kWinScrollbarPropMaxValue = -289292285,
                kWinScrollbarPropVisibleRange = -289292284,
                kWinScrollbarPropPageOverlap = -289292283,
                kWinScrollbarPropArrowDelta = -289292282,
                kWinScrollbarPropOrientation = -289292281,
                kWinScrollbarPropMinThumbSize = -289292280,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual void SetOrientation(unsigned int) = 0;
            virtual unsigned int GetOrientation() = 0;
            virtual void SetScrollbarFlag(unsigned int, bool8) = 0;
            virtual bool8 GetScrollbarFlag(unsigned int) = 0;
            virtual void SetValue(int, bool8) = 0;
            virtual int GetValue() = 0;
            virtual void SetMinimumValue(int, bool8) = 0;
            virtual int GetMinimumValue() = 0;
            virtual void SetMaximumValue(int, bool8) = 0;
            virtual int GetMaximumValue() = 0;
            virtual void SetVisibleRange(int, bool8) = 0;
            virtual int GetVisibleRange() = 0;
            virtual void SetPageOverlapRange(int) = 0;
            virtual int GetPageOverlapRange() = 0;
            virtual void SetIncrementDelta(int) = 0;
            virtual int GetIncrementDelta() = 0;
            virtual void SetMinimumThumbSize(int) = 0;
            virtual int GetMinimumThumbSize() = 0;
            virtual void SetDrawable(EA::UTFWin::IDrawable *) = 0;
            virtual EA::UTFWin::IDrawable * GetDrawable() = 0;
            IWinScrollbar(const EA::UTFWinControls::IWinScrollbar *);
            IWinScrollbar();
            virtual ~IWinScrollbar();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinScrollbar) == 0x4, "EA::UTFWinControls::IWinScrollbar size mismatch vs pre-release PDB");
    }
}
