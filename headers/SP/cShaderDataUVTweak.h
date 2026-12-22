#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x45a02, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataUVTweak
    {
    public:
        enum tType {
            kXYProjection = 0,
            kXZProjection = 1,
            kYZProjection = 2,
            kBoxMap = 3,
            kCylindricalZ = 4,
            kDisc = 5,
            kCylindricalX = 6,
            kCylindricalY = 7,
            kUser1 = 8,
            kUser2 = 9,
            kUser3 = 10,
            kUser4 = 11,
            kMaxTypes = 12,
        };
        enum __unnamed {
            kID = 529,
        };
        unsigned char mUVType;  // 0x0
        cSPVector4 mParams;  // 0x4
        cShaderDataUVTweak(const SP::cShaderDataUVTweak *);
        cShaderDataUVTweak();
    };

    static_assert(sizeof(cShaderDataUVTweak) == 0x14, "SP::cShaderDataUVTweak size mismatch vs pre-release PDB");
}
