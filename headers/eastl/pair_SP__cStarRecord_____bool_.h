#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2bbf0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStarRecord;
}

namespace eastl {
    class pair_SP__cStarRecord_____bool_
    {
    public:
        SP::cStarRecord * * first;  // 0x0
        bool8 second;  // 0x4
        pair_SP__cStarRecord_____bool_(const eastl::pair_SP__cStarRecord_____bool_ *);
        pair_SP__cStarRecord_____bool_(SP::cStarRecord * * *, const bool8 *);
        pair_SP__cStarRecord_____bool_();
    };

    static_assert(sizeof(pair_SP__cStarRecord_____bool_) == 0x8, "eastl::pair_SP__cStarRecord_____bool_ size mismatch vs pre-release PDB");
}
