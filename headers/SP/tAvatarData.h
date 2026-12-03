#pragma once
#include "cSPBoundingBox.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1e9c8, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPBoundingBox;
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class tAvatarData
    {
    public:
        cSPVector3 mPosition;  // 0x0
        cSPQuaternion mOrientaion;  // 0xc
        cSPBoundingBox mLocalExtents;  // 0x1c
        cSPVector3 mVelocity;  // 0x34
        cSPVector3 mDestination;  // 0x40
        cSPVector3 mWASDDirection;  // 0x4c
        bool8 mbWASD;  // 0x58
        bool8 mbWASDTurning;  // 0x59
        const cSPVector3 * GetPosition();
        const cSPQuaternion * GetOrientation();
        cSPBoundingBox GetLocalExtents();
        cSPBoundingBox GetWorldExtents();
        const cSPVector3 * GetVelocity();
        const cSPVector3 * GetDestination();
        void SetPosition(float, float, float);
        void SetOrientation(cSPQuaternion *);
        void SetLocalExtents(float, float, float, float, float, float);
        tAvatarData(const SP::tAvatarData *);
        tAvatarData();
    };

    static_assert(sizeof(tAvatarData) == 0x5c, "SP::tAvatarData size mismatch vs pre-release PDB");
}
