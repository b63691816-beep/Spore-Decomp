#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_float_; }
namespace EA { class Point2DT_int_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_float_.h"
#include "EA/Point2DT_int_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x2095, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IDrawable : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual void CreateRenderables(EA::UTFWin::RenderContext *, const EA::RectT_float_ *, const EA::UTFWin::DrawParams *) = 0;
            virtual bool8 HitTest(const EA::RectT_float_ *, const EA::Point2DT_int_ *, const EA::UTFWin::DrawParams *) = 0;
            virtual bool8 GetNaturalSize(EA::Point2DT_float_ *, unsigned int, unsigned int) = 0;
            virtual bool8 QueryAttribute(unsigned int, unsigned int *) = 0;
            IDrawable(const EA::UTFWin::IDrawable *);
            IDrawable();
            virtual ~IDrawable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IDrawable) == 0x4, "EA::UTFWin::IDrawable size mismatch vs pre-release PDB");
    }
}
