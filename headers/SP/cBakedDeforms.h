#pragma once
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x34b54, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBakedDeformBoneInfo;
}

namespace SP {
    class cBakedDeforms : public EA::RefCountTemplate_int_
    {
    public:
        cBakedDeforms(const SP::cBakedDeforms *);
        cBakedDeforms(SP::cBakedDeformBoneInfo *, int);
        virtual ~cBakedDeforms();
        const SP::cBakedDeformBoneInfo * GetBoneInfo(int *);
    private:
        SP::cBakedDeformBoneInfo * mBakeInfo;  // 0x8
        int mNumBones;  // 0xc
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBakedDeforms) == 0x10, "SP::cBakedDeforms size mismatch vs pre-release PDB");
}
