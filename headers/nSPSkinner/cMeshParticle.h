#pragma once
#include "nSPSkinner/cMeshPosition.h"
namespace nSPSkinner { class cMesh; }
#include "eastl/vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x3960d, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cMeshPosition;
}

namespace nSPSkinner {
    class cMeshParticle
    {
    public:
        nSPSkinner::cMeshPosition mPos;  // 0x0
        bool8 mRecordStrokes;  // 0xc
        eastl::vector_nSPSkinner__cMeshStroke_eastl__sp_vector_allocator_ mStrokes;  // 0x10
        float mTotalDistance;  // 0x20
        bool8 mStrokesDrawn;  // 0x24
        cMeshParticle(const nSPSkinner::cMeshParticle *);
        cMeshParticle(unsigned int, float, float);
        cMeshParticle(const nSPSkinner::cMeshPosition *);
        cMeshParticle();
        void Reset();
        void Move(const nSPSkinner::cMesh *, const cSPVector3 *, cSPVector3 *, cSPMatrix3 *, cSPVector3 *);
        ~cMeshParticle();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMeshParticle) == 0x28, "nSPSkinner::cMeshParticle size mismatch vs pre-release PDB");
}
