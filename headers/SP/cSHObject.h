#pragma once
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x46cd5, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;
class cSPVector3;

namespace SP {
    class cSHObject
    {
    public:
        enum tObjectType {
            kObjectBlocker = 0,
            kObjectSoftLight = 1,
            kObjectGatedLight = 2,
            kMaxBlockerTypes = 3,
        };
        SP::cSHObject::tObjectType mType;  // 0x0
        float mSize;  // 0x4
        cSPColorRGB mColor;  // 0x8
        float mAlpha;  // 0x14
        cSPVector3 mDir;  // 0x18
        cSHObject(const SP::cSHObject *);
        cSHObject();
    };

    static_assert(sizeof(cSHObject) == 0x24, "SP::cSHObject size mismatch vs pre-release PDB");
}
