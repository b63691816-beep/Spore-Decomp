#pragma once
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x20ea, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_node;
}

namespace EA {
    namespace UTFWin {
        class WindowNode
        {
        public:
            eastl::intrusive_list_node mChildNode;  // 0x0
            eastl::intrusive_list_node mInvalidationNode;  // 0x8
            eastl::intrusive_list_node mTickNode;  // 0x10
            eastl::intrusive_list_node mRenderStateUpdateNode;  // 0x18
            WindowNode();
            ~WindowNode();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(WindowNode) == 0x20, "EA::UTFWin::WindowNode size mismatch vs pre-release PDB");
    }
}
