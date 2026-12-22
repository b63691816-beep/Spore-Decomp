#pragma once
#include "cSPVector3.h"
#include "eastl/fixed_vector_unsigned_int_8_1_.h"

// Extracted from nSPSkinner::cExportHelper::node (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cExportHelper_node
    {
    public:
        cSPVector3 p;  // 0x0
        eastl::fixed_vector_unsigned_int_8_1_ adjacent_bidxs;  // 0xc
        unsigned int jidx;  // 0x40
        cExportHelper_node(const nSPSkinner::cExportHelper_node *);
        cExportHelper_node();
        ~cExportHelper_node();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
