#pragma once
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x1ef5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IRenderable : public EA::COM::IRefCount
        {
        public:
            virtual void Render(EA::UTFWin::RenderContext *) = 0;
            IRenderable(const EA::UTFWin::IRenderable *);
            IRenderable();
            virtual ~IRenderable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IRenderable) == 0x4, "EA::UTFWin::IRenderable size mismatch vs pre-release PDB");
    }
}
