#pragma once
#include "SP/cCreatureScheduler_cActivity.h"
#include "SP/eCreatureSchedulerVerb.h"
// Generated from App1.pdb TPI stream - type_index=0x20a95, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCreatureSchedulerVerb;
}

namespace eastl {
    class pair_enum_SP__eCreatureSchedulerVerb_const__SP__cCreatureScheduler__cActivity_
    {
    public:
        const SP::eCreatureSchedulerVerb first;  // 0x0
        SP::cCreatureScheduler_cActivity second;  // 0x4
        pair_enum_SP__eCreatureSchedulerVerb_const__SP__cCreatureScheduler__cActivity_(const SP::eCreatureSchedulerVerb *, const SP::cCreatureScheduler_cActivity *);
        pair_enum_SP__eCreatureSchedulerVerb_const__SP__cCreatureScheduler__cActivity_();
    };

    static_assert(sizeof(pair_enum_SP__eCreatureSchedulerVerb_const__SP__cCreatureScheduler__cActivity_) == 0x10, "eastl::pair_enum_SP__eCreatureSchedulerVerb_const__SP__cCreatureScheduler__cActivity_ size mismatch vs pre-release PDB");
}
