#pragma once
#include "SP/cGameTerrainCursor.h"
namespace SP { class cSpatialObject; }
// Generated from App1.pdb TPI stream - type_index=0x28c4e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribe;
}

namespace SP {
    class cTribeMemberFilter : public SP::cGameTerrainCursor::tObjectSelectionFilter
    {
    public:
        SP::cTribe * mpTribe;  // 0x4
        cTribeMemberFilter(const SP::cTribeMemberFilter *);
        cTribeMemberFilter(SP::cTribe *);
        virtual bool8 IsSelectable(SP::cSpatialObject *);
    };

    static_assert(sizeof(cTribeMemberFilter) == 0x8, "SP::cTribeMemberFilter size mismatch vs pre-release PDB");
}
