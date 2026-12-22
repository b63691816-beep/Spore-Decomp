#pragma once
#include "SP/cCubeMapIndex.h"
#include "cSPVector3.h"
namespace SP {
    class cPlanetModel_cCubeMapIndexEqual
    {
    public:
        bool8 operator()(const SP::cCubeMapIndex *, const SP::cCubeMapIndex *);
    };
    class cPlanetModel_cCubeCornerHash
    {
    public:
        unsigned int operator()(const SP::cCubeMapIndex *);
    };
    class cPlanetModel_cBoundaryPointInfo
    {
    public:
        cSPVector3 mDisplacedPoint;  // 0x0
        char mZoneIdxs[4];  // 0xc
        bool8 mVisited[4];  // 0x10
        cPlanetModel_cBoundaryPointInfo(const SP::cPlanetModel_cBoundaryPointInfo *);
        cPlanetModel_cBoundaryPointInfo();
    };
}
