#pragma once
namespace EA { namespace UTFWin { class DisplayListEntry; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x1dc5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IRenderer : public EA::COM::IRefCount
        {
        public:
            virtual bool8 IsCompositingPassRequired() = 0;
            virtual void * BuildDisplayListState(EA::UTFWin::IWindow *) = 0;
            virtual void ReleaseDisplayListState(void *) = 0;
            virtual void RenderWindows(void *, EA::UTFWin::RenderContext *, const EA::UTFWin::DisplayListEntry * *, unsigned int, bool8) = 0;
            IRenderer(const EA::UTFWin::IRenderer *);
            IRenderer();
            virtual ~IRenderer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IRenderer) == 0x4, "EA::UTFWin::IRenderer size mismatch vs pre-release PDB");
    }
}
