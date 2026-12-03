#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x25e4a, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    namespace DrawEmpireLine {
        namespace __l2 {
            class cVertex
            {
            public:
                cSPVector3 mPosition;  // 0x0
                unsigned int mColor;  // 0xc
                cSPVector2 mTexCoords;  // 0x10
                cSPVector2 mWidthAndLength;  // 0x18
                cSPVector2 mPadding;  // 0x20
                cVertex(const SP::DrawEmpireLine::__l2::cVertex *);
                cVertex();
            };

            static_assert(sizeof(cVertex) == 0x28, "SP::DrawEmpireLine::__l2::cVertex size mismatch vs pre-release PDB");
        }
    }
}
