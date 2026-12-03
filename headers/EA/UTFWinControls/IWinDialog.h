#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWinControls { class IButtonDrawable; }}
#include "EA/COM/IUnknown32.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x4f343, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinDialog : public EA::COM::IUnknown32
        {
        public:
        enum tDialogComponents {
                kComponentNone = -1,
                kComponentBackground = 0,
                kComponentTitleBar = 1,
                kComponentBorderLeft = 2,
                kComponentBorderRight = 3,
                kComponentBorderTop = 4,
                kComponentBorderBottom = 5,
                kComponentBorderTopLeft = 6,
                kComponentBorderTopRight = 7,
                kComponentBorderBottomLeft = 8,
                kComponentBorderBottomRight = 9,
                kComponentCount = 10,
            };
        enum tDialogBoxMessages {
                kDialogBoxClosePressed = -1890774398,
            };
        enum kDialogFlags {
                kDialogFlagMoveable = 1,
                kDialogFlagSizeable = 2,
                kDialogFlagShowTitle = 4,
                kDialogFlagShowTitleBar = 8,
                kDialogFlagShowCloseButton = 16,
                kDialogFlagShowBorder = 32,
                kDialogFlagDefault = 63,
            };
        enum WinPropId {
                kWinDialogPropDrawable = -289234944,
                kWinDialogPropCloseButtonDrawable = -289234943,
                kWinDialogPropFlags = -289234942,
                kWinDialogPropClientAreaBorder = -289234941,
                kWinDialogPropCloseButtonBorder = -289234940,
                kWinDialogPropTitleText = -289234939,
                kWinDialogPropTitleTextStyle = -289234938,
                kWinDialogPropTitleTextColor = -289234937,
                kWinDialogPropTitleTextBorder = -289234936,
                kWinDialogPropMinW = -289234935,
                kWinDialogPropMinH = -289234934,
                kWinDialogPropMaxW = -289234933,
                kWinDialogPropMaxH = -289234932,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual unsigned int GetDialogFlags() = 0;
            virtual void SetDialogFlags(unsigned int) = 0;
            virtual void SetDialogFlag(const unsigned int, bool8) = 0;
            virtual void AutoSize() = 0;
            virtual void GetMinDialogSize(float *, float *) = 0;
            virtual void SetMinDialogSize(float, float) = 0;
            virtual void GetMaxDialogSize(float *, float *) = 0;
            virtual void SetMaxDialogSize(float, float) = 0;
            virtual const EA::RectT_float_ * GetClientArea() = 0;
            virtual void GetClientAreaBorder(float *, float *, float *, float *) = 0;
            virtual void SetClientAreaBorder(float, float, float, float) = 0;
            virtual const wchar_t * GetTitleText() = 0;
            virtual void SetTitleText(const wchar_t *) = 0;
            virtual unsigned int GetTitleTextStyle() = 0;
            virtual void SetTitleTextStyle(unsigned int) = 0;
            virtual unsigned int GetTitleTextColor() = 0;
            virtual void SetTitleTextColor(unsigned int) = 0;
            virtual void GetTitleTextBorder(float *, float *, float *, float *) = 0;
            virtual void SetTitleTextBorder(float, float, float, float) = 0;
            virtual void GetCloseButtonBorder(float *, float *, float *, float *) = 0;
            virtual void SetCloseButtonBorder(float, float, float, float) = 0;
            virtual EA::UTFWinControls::IButtonDrawable * GetCloseButtonDrawable() = 0;
            virtual void SetCloseButtonDrawable(EA::UTFWinControls::IButtonDrawable *) = 0;
            IWinDialog(const EA::UTFWinControls::IWinDialog *);
            IWinDialog();
            virtual ~IWinDialog();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinDialog) == 0x4, "EA::UTFWinControls::IWinDialog size mismatch vs pre-release PDB");
    }
}
