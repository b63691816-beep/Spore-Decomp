#pragma once
#include "cSPBoundingBox.h"
#include "SP/cMDBoneTransform.h"
#include "SP/cQuadtreeNode.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x18980, size=0x336c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDBoneTransform;
}
namespace SP {
    class cQuadtreeNode;
}
class cSPBoundingBox;
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cSPStructureDataPostLoad
    {
    public:
        cSPBoundingBox boundingBox;  // 0x0
        int numStructureNodes[4];  // 0x18  (was [16] in PDB dump: dim was bytes, sizeof(int)=4)
        cSPVector3 basePositions[256];  // 0x28  (was [768][3072] in PDB dump: 2nd dim was bytes; real size 0xc00)
        cSPMatrix3 Aqq[36];  // 0xc28  (was [324][1296] in PDB dump: 2nd dim was bytes; real size 0x510)
        cSPVector3 CoM[4];  // 0x1138  (was [48] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        SP::cQuadtreeNode quadTree[128];  // 0x1168  (was [5632] in PDB dump: dim was bytes, sizeof(SP::cQuadtreeNode)=44)
        int numBoneTransforms;  // 0x2768
        SP::cMDBoneTransform boneTransforms[64];  // 0x276c  (was [3072] in PDB dump: dim was bytes, sizeof(SP::cMDBoneTransform)=48)
        cSPStructureDataPostLoad(const SP::cSPStructureDataPostLoad *);
        cSPStructureDataPostLoad();
    };

    static_assert(sizeof(cSPStructureDataPostLoad) == 0x336c, "SP::cSPStructureDataPostLoad size mismatch vs pre-release PDB");
}
