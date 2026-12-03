#pragma once
#include "cSPVector3.h"
#include "SP/cLocalLightInfo_cCellInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x3fbc5, size=0xbc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDecal;
    }
}
class cSPVector3;

    #include "eastl/fixed_vector_SP__cLocalLightInfo__cCellInfo_16_1_.h"
namespace SP {
class cLocalLightInfo
    {
    public:
        typedef SP::cLocalLightInfo_cCellInfo cCellInfo;
        enum __unnamed {
            kMaxCells = 16,
        };
        cSPVector3 mColour;  // 0x0
        float mSize;  // 0xc
        cSPVector3 mPosition;  // 0x10
        float mStrength;  // 0x1c
        EA::Swarm::cDecal * mDecal;  // 0x20
        bool8 mGlobal;  // 0x24
        eastl::fixed_vector_SP__cLocalLightInfo__cCellInfo_16_1_ mCells;  // 0x28
        cLocalLightInfo(const SP::cLocalLightInfo *);
        cLocalLightInfo();
        ~cLocalLightInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cLocalLightInfo) == 0xbc, "SP::cLocalLightInfo size mismatch vs pre-release PDB");
}
