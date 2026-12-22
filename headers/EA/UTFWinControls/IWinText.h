#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/COM/IUnknown32.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a26b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinText : public EA::COM::IUnknown32
        {
        public:
        enum WinPropId {
                kWinTextPropColor = 1866726605,
                kWinTextPropBorder = 1866726606,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual void AutoSize(bool8) = 0;
            virtual void EmbeddedCalcSize(bool8) = 0;
            virtual bool8 GetCalcSize(EA::RectT_float_ *, bool8) = 0;
            virtual unsigned int GetTextColor() = 0;
            virtual void SetTextColor(unsigned int) = 0;
            virtual float GetTextSize() = 0;
            virtual void SetTextSize(float) = 0;
            virtual void GetTextBorder(float *, float *, float *, float *) = 0;
            virtual void SetTextBorder(float, float, float, float) = 0;
            IWinText(const EA::UTFWinControls::IWinText *);
            IWinText();
            virtual ~IWinText();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinText) == 0x4, "EA::UTFWinControls::IWinText size mismatch vs pre-release PDB");
    }
}
