#pragma once
namespace SP { class cInteractionAgent; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d2da, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionDebugView
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cInteractionDebugView(const SP::cInteractionDebugView *);
        cInteractionDebugView();
        virtual ~cInteractionDebugView();
        void UpdateInteractionDebugDisplay(SP::cInteractionAgent *);
    private:
        float ParseAndDraw(eastl::basic_string_char_eastl__allocator_ *, float, float);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInteractionDebugView) == 0x4, "SP::cInteractionDebugView size mismatch vs pre-release PDB");
}
