#pragma once
#include "SP/cIndexArrayRef.h"
#include "eastl/fixed_vector_SP__cIndexArrayRef_3_1_.h"
#include "eastl/fixed_vector_SP__cMDFormatEntry_6_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x126c3, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIndexArrayRef;
}

namespace SP {
    class cMDSection
    {
    public:
        SP::cIndexArrayRef mVertIndices;  // 0x0
        int mNumVertices;  // 0x10
        eastl::fixed_vector_SP__cMDFormatEntry_6_1_ mFormat;  // 0x14
        eastl::fixed_vector_SP__cIndexArrayRef_3_1_ mEltIndices;  // 0x40
        cMDSection(const SP::cMDSection *);
        cMDSection(const SP::cIndexArrayRef *, int, int, int, int);
        cMDSection(const SP::cIndexArrayRef *, int, int, int);
        cMDSection(const SP::cIndexArrayRef *, int, int);
        cMDSection(int, int);
        cMDSection(int);
        cMDSection();
        bool8 HasEltIndices();
        SP::cIndexArrayRef * EltIndices(int);
        ~cMDSection();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMDSection) == 0x84, "SP::cMDSection size mismatch vs pre-release PDB");
}
