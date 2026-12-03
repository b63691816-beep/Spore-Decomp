#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37e8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_node;
}

namespace eastl {
    class intrusive_list_node
    {
    public:
        eastl::intrusive_list_node * mpNext;  // 0x0
        eastl::intrusive_list_node * mpPrev;  // 0x4
        intrusive_list_node();
        ~intrusive_list_node();
        bool8 is_in_list();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_node) == 0x8, "eastl::intrusive_list_node size mismatch vs pre-release PDB");
}
