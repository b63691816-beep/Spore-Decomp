#pragma once
#include "EA/COM/ClassId.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
#include "EA/UTFWinControls/ButtonDrawable.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1cc9a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class ButtonDrawableStandard : public EA::UTFWinControls::ButtonDrawable
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            virtual bool8 GetNaturalSize(EA::Point2DT_float_ *, unsigned int, unsigned int);
        protected:
            virtual bool8 GetImageArea(unsigned int, EA::RectT_float_ *);
        public:
            ButtonDrawableStandard(const EA::UTFWinControls::ButtonDrawableStandard *);
            ButtonDrawableStandard();
            virtual ~ButtonDrawableStandard();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ButtonDrawableStandard) == 0x18, "EA::UTFWinControls::ButtonDrawableStandard size mismatch vs pre-release PDB");
    }
}
