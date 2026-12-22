#pragma once
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class DrawParams; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/UTFWinControls/ScrollbarDrawable.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x55f1c, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        namespace CWInternal {
            class ConsoleScrollbarDrawable : public EA::UTFWinControls::ScrollbarDrawable
            {
            private:
                virtual void CreateRenderables(EA::UTFWin::RenderContext *, const EA::RectT_float_ *, const EA::UTFWin::DrawParams *);
                virtual bool8 GetNaturalSize(EA::Point2DT_float_ *, unsigned int, unsigned int);
            public:
                ConsoleScrollbarDrawable(const EA::UTFWinControls::CWInternal::ConsoleScrollbarDrawable *);
                ConsoleScrollbarDrawable();
                virtual ~ConsoleScrollbarDrawable();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ConsoleScrollbarDrawable) == 0x2c, "EA::UTFWinControls::CWInternal::ConsoleScrollbarDrawable size mismatch vs pre-release PDB");
        }
    }
}
