#pragma once
#include "SP/Achievements/Controller_AccumulatorRecord.h"
// Generated from App1.pdb TPI stream - type_index=0xfe10, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_
    {
    public:
        unsigned int first;  // 0x0
        SP::Achievements::Controller_AccumulatorRecord second;  // 0x4
        pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_(const unsigned int *, const SP::Achievements::Controller_AccumulatorRecord *);
        pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_();
    };

    static_assert(sizeof(pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_) == 0x10, "eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ size mismatch vs pre-release PDB");
}
