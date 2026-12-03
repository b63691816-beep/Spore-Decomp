#pragma once
#include "EA/UTFWin/Renderable2DBuilder.h"
namespace EA { namespace UTFWin { class IWindowMgr; }}
#include "EA/UTFWin/Draw2D.h"
// Generated from App1.pdb TPI stream - type_index=0x1ae4a, size=0x3bcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Renderable2DBuilder;
    }
}

namespace EA {
    namespace UTFWin {
        class Draw2DInternal : public EA::UTFWin::Draw2D
        {
        public:
            Draw2DInternal(const EA::UTFWin::Draw2DInternal *);
            Draw2DInternal(EA::UTFWin::IWindowMgr *);
        protected:
            EA::UTFWin::Renderable2DBuilder mRenderableBuilder;  // 0x24
        public:
            virtual ~Draw2DInternal();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Draw2DInternal) == 0x3bcc, "EA::UTFWin::Draw2DInternal size mismatch vs pre-release PDB");
    }
}
