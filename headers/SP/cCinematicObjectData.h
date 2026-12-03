#pragma once
#include "cSPQuaternion.h"
namespace SP { class cSpatialObject; }
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x8596, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cCinematicObjectData
    {
    public:
        cCinematicObjectData(const SP::cCinematicObjectData *);
        cCinematicObjectData(SP::cSpatialObject *);
        cCinematicObjectData(const cSPVector3 *, const cSPQuaternion *);
        cCinematicObjectData();
        ~cCinematicObjectData();
        const float GetRadius();
        const float GetFootprintRadius();
        const cSPVector3 * GetPosition();
        const cSPQuaternion * GetOrientation();
        cSPVector3 mPosition;  // 0x0
        cSPQuaternion mOrientation;  // 0xc
        float mFootprintRadius;  // 0x1c
        float mRadius;  // 0x20
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0x24
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCinematicObjectData) == 0x28, "SP::cCinematicObjectData size mismatch vs pre-release PDB");
}
