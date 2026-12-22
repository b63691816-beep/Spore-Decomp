#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class cDropShadowDescriptor; }}
namespace EA { namespace UTFWinControls { class IButtonDrawable; }}
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x24eb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinButton : public EA::COM::IUnknown32
        {
        public:
        enum tBtnTypes {
                kBtnTypeStandard = 1,
                kBtnTypeToggle = 2,
                kBtnTypeRadio = 3,
            };
        enum tBtnStateFlags {
                kBtnStateFlagEnabled = 1,
                kBtnStateFlagDepressed = 2,
                kBtnStateFlagSelected = 4,
                kBtnStateFlagHighlighted = 8,
                kBtnStateFlagActive = 16,
                kBtnStateFlagNewRadioSelection = 32,
            };
        enum tBtnMessages {
                kBtnMessageClicked = 678582774,
            };
        enum tBtnHorizontalAlignment {
                kBtnAlignmentLeft = 1,
                kBtnAlignmentRight = 2,
                kBtnAlignmentCenter = 3,
            };
        enum tBtnFlags {
                kBtnFlagTriggerOnDown = 1,
                kBtnFlagFixedWidth = 2,
                kBtnFlagFixedHeight = 4,
                kBtnFlagDefault = 0,
            };
        enum tBtnCaptionColorIndex {
                kBtnCaptionColorEnabled = 0,
                kBtnCaptionColorDisabled = 1,
                kBtnCaptionColorDepressed = 2,
                kBtnCaptionColorHighlighted = 3,
                kBtnCaptionColorSelected = 4,
                kBtnCaptionColorSelectedHighlighted = 5,
                kBtnCaptionColorSelectedDepressed = 6,
                kBtnCaptionColorActive = 7,
                kBtnCaptionColorCount = 8,
            };
        enum WinPropId {
                kWinButtonPropDrawable = -289288192,
                kWinButtonPropStateFlags = -289288191,
                kWinButtonPropFlags = -289288190,
                kWinButtonPropType = -289288189,
                kWinButtonPropAlignment = -289288188,
                kWinButtonPropGroupID = -289288187,
                kWinButtonPropCaptionBorder = -289288186,
                kWinButtonPropUnused1 = -289288185,
                kWinButtonPropUnused2 = -289288184,
                kWinButtonPropUnused3 = -289288183,
                kWinButtonPropCaptionOffset = -289288182,
                kWinButtonPropCaptionColors = -289288181,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual void AutoSize(bool8) = 0;
            virtual unsigned int GetButtonType() = 0;
            virtual void SetButtonType(unsigned int) = 0;
            virtual unsigned int GetButtonState() = 0;
            virtual void SetButtonState(unsigned int) = 0;
            virtual void SetButtonStateFlag(const unsigned int, bool8) = 0;
            virtual unsigned int GetButtonFlags() = 0;
            virtual void SetButtonFlags(unsigned int) = 0;
            virtual void SetButtonFlag(const unsigned int, bool8) = 0;
            virtual unsigned int GetButtonHorizontalAlignment() = 0;
            virtual void SetButtonHorizontalAlignment(unsigned int) = 0;
            virtual unsigned int GetButtonGroupID() = 0;
            virtual void SetButtonGroupID(unsigned int) = 0;
            virtual unsigned int GetButtonCaptionColor(unsigned int) = 0;
            virtual void SetButtonCaptionColor(unsigned int, unsigned int) = 0;
            virtual void GetButtonCaptionBorder(float *, float *, float *, float *) = 0;
            virtual void SetButtonCaptionBorder(float, float, float, float) = 0;
            virtual void GetButtonCaptionOffset(float *, float *) = 0;
            virtual void SetButtonCaptionOffset(float, float) = 0;
            virtual void SetDrawable(EA::UTFWinControls::IButtonDrawable *) = 0;
            virtual EA::UTFWinControls::IButtonDrawable * GetDrawable() = 0;
            virtual const EA::UTFWin::cDropShadowDescriptor * GetDropShadow() = 0;
            virtual void SetDropShadow(const EA::UTFWin::cDropShadowDescriptor *) = 0;
            IWinButton(const EA::UTFWinControls::IWinButton *);
            IWinButton();
            virtual ~IWinButton();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinButton) == 0x4, "EA::UTFWinControls::IWinButton size mismatch vs pre-release PDB");
    }
}
