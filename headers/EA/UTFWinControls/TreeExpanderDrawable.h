#pragma once
#include "EA/COM/ClassId.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x56a94, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class TreeExpanderDrawable : public EA::UTFWin::CustomDrawable
        {
        public:
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            virtual void CreateRenderables(EA::UTFWin::RenderContext *, const EA::RectT_float_ *, const EA::UTFWin::DrawParams *);
            virtual unsigned int GetClassId();
            virtual bool8 GetNaturalSize(EA::Point2DT_float_ *, unsigned int, unsigned int);
            TreeExpanderDrawable(const EA::UTFWinControls::TreeExpanderDrawable *);
            TreeExpanderDrawable();
            virtual ~TreeExpanderDrawable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TreeExpanderDrawable) == 0xc, "EA::UTFWinControls::TreeExpanderDrawable size mismatch vs pre-release PDB");
    }
}
