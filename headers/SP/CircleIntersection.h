#pragma once
#include "cSPVector2.h"
#include "SP/eIntersectionType.h"
// Generated from App1.pdb TPI stream - type_index=0x3be76, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVertebraCircle;
}
namespace SP {
    enum eIntersectionType;
}
class cSPVector2;

namespace SP {
    class CircleIntersection
    {
    public:
        SP::cVertebraCircle * c1;  // 0x0
        SP::cVertebraCircle * c2;  // 0x4
        cSPVector2 point;  // 0x8
        SP::eIntersectionType type;  // 0x10
        CircleIntersection(const SP::CircleIntersection *);
        CircleIntersection();
    };

    static_assert(sizeof(CircleIntersection) == 0x14, "SP::CircleIntersection size mismatch vs pre-release PDB");
}
