#pragma once
namespace SP { class cWorldEvent; }
#include "SP/cHierGrid.h"
// Generated from App1.pdb TPI stream - type_index=0x2b1ef, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHierGrid;
}

namespace SP {
    class cWorldEventsData
    {
    public:
        cWorldEventsData(const SP::cWorldEventsData *);
        cWorldEventsData();
        ~cWorldEventsData();
        cResizableObjectPoolT<SP::cWorldEvent> mEvents;  // 0x0
        SP::cHierGrid mHierGrid;  // 0x18
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWorldEventsData) == 0x90, "SP::cWorldEventsData size mismatch vs pre-release PDB");
}
