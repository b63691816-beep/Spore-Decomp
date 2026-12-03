#pragma once
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x416d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_node;
}

namespace eastl {
    class intrusive_list_base
    {
    protected:
        eastl::intrusive_list_node mAnchor;  // 0x0
    public:
        intrusive_list_base();
        ~intrusive_list_base();
        bool8 empty();
        unsigned int size();
        void clear();
        void pop_front();
        void pop_back();
        void reverse();
        bool8 validate();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_base) == 0x8, "eastl::intrusive_list_base size mismatch vs pre-release PDB");
}
