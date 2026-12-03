#pragma once
#include "EA/AutoRefCount_EA__COM__IRefCount_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x89d3, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cMWHull
    {
    public:
        int mVertStride;  // 0x0
        int mTriStride;  // 0x4
        int mVertCount;  // 0x8
        int mTriCount;  // 0xc
        cSPVector3 * mVertArray;  // 0x10
        unsigned int * mTriArray;  // 0x14
        EA::AutoRefCount_EA__COM__IRefCount_ mResource;  // 0x18
        cMWHull(const SP::cMWHull *);
        cMWHull();
        ~cMWHull();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMWHull) == 0x1c, "SP::cMWHull size mismatch vs pre-release PDB");
}
