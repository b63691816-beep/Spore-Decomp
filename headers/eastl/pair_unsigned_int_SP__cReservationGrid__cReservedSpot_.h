#pragma once
#include "SP/cReservationGrid.h"
// Generated from App1.pdb TPI stream - type_index=0xe8dc, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_SP__cReservationGrid__cReservedSpot_
    {
    public:
        unsigned int first;  // 0x0
        SP::cReservationGrid::cReservedSpot second;  // 0x4
        pair_unsigned_int_SP__cReservationGrid__cReservedSpot_(const unsigned int *, const SP::cReservationGrid::cReservedSpot *);
        pair_unsigned_int_SP__cReservationGrid__cReservedSpot_();
    };

    static_assert(sizeof(pair_unsigned_int_SP__cReservationGrid__cReservedSpot_) == 0x18, "eastl::pair_unsigned_int_SP__cReservationGrid__cReservedSpot_ size mismatch vs pre-release PDB");
}
