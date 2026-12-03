#pragma once
#include "SP/cGameTerrainCursor.h"
#include "SP/eVehicleLocomotion.h"
#include "SP/eVehiclePurpose.h"
namespace SP { class cSpatialObject; }
// Generated from App1.pdb TPI stream - type_index=0x283f6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eVehicleLocomotion;
}
namespace SP {
    enum eVehiclePurpose;
}

namespace SP {
    class cVehicleTypeFilter : public SP::cGameTerrainCursor::tObjectSelectionFilter
    {
    public:
        SP::eVehiclePurpose mPurpose;  // 0x4
        SP::eVehicleLocomotion mLocomotion;  // 0x8
        cVehicleTypeFilter(const SP::cVehicleTypeFilter *);
        cVehicleTypeFilter(SP::eVehiclePurpose, SP::eVehicleLocomotion);
        virtual bool8 IsSelectable(SP::cSpatialObject *);
    };

    static_assert(sizeof(cVehicleTypeFilter) == 0xc, "SP::cVehicleTypeFilter size mismatch vs pre-release PDB");
}
