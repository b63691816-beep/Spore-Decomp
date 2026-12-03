#pragma once
#include "cSPTransform.h"
#include "cSPVector3.h"

// Extracted from nSPSkinner::cExportHelper::bone (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cExportHelper_bone
    {
    public:
        cSPTransform RestPoseTransform;  // 0x0
        cSPVector3 v_origin;  // 0x38
        bool8 mIsConnectorBone;  // 0x44
        unsigned int nidxs[2];  // 0x48  (was [8] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int jidx;  // 0x50
        cExportHelper_bone(const nSPSkinner::cExportHelper_bone *);
        cExportHelper_bone();
    };
}
