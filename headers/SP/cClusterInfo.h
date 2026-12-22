#pragma once
#include "cSPVector2.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x47fe6, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    class cClusterInfo
    {
    public:
        int mNumFaces;  // 0x0
        cSPVector3 mNormal;  // 0x4
        cSPVector3 mCentre;  // 0x10
        float mArea;  // 0x1c
        float mProjArea;  // 0x20
        float mTexArea;  // 0x24
        cSPVector2 mMinUV;  // 0x28
        cSPVector2 mMaxUV;  // 0x30
        int mFacesStart;  // 0x38
        int mFacesEnd;  // 0x3c
        int mIndicesStart;  // 0x40
        int mIndicesEnd;  // 0x44
        int mBorderIndicesStart;  // 0x48
        int mBorderIndicesEnd;  // 0x4c
        eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mBoundaryCoords;  // 0x50
        cClusterInfo(const SP::cClusterInfo *);
        cClusterInfo();
        ~cClusterInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cClusterInfo) == 0x60, "SP::cClusterInfo size mismatch vs pre-release PDB");
}
