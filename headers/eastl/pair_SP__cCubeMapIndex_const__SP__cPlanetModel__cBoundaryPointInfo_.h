#pragma once
#include "SP/cPlanetModel_cBoundaryPointInfo.h"
#include "SP/cCubeMapIndex.h"
// Generated from App1.pdb TPI stream - type_index=0x4f86, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeMapIndex;
}

namespace eastl {
    class pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo_
    {
    public:
        const SP::cCubeMapIndex first;  // 0x0
        SP::cPlanetModel_cBoundaryPointInfo second;  // 0xc
        pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo_(const eastl::pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo_ *);
        pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo_(const SP::cCubeMapIndex *, const SP::cPlanetModel_cBoundaryPointInfo *);
        pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo_();
    };

    static_assert(sizeof(pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo_) == 0x20, "eastl::pair_SP__cCubeMapIndex_const__SP__cPlanetModel__cBoundaryPointInfo_ size mismatch vs pre-release PDB");
}
