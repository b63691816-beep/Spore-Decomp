#pragma once
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x420e9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class JobThreadNode : public eastl::intrusive_list_node
    {
    public:
        JobThreadNode();
        ~JobThreadNode();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(JobThreadNode) == 0x8, "SP::JobThreadNode size mismatch vs pre-release PDB");
}
