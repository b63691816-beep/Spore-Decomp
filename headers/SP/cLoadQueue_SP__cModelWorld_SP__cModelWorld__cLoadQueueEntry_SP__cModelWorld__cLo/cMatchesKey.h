#pragma once
#include "SP/cHierGrid.h"
#include "SP/cModelWorld_cLoadQueueEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x492d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWModel;
}

namespace SP {
    namespace cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_ {
        class cMatchesKey
        {
        public:
            SP::cMWModel * mKey;  // 0x0
            cMatchesKey(SP::cMWModel * *);
            bool8 operator()(const SP::cModelWorld_cLoadQueueEntry *);
        };

        static_assert(sizeof(cMatchesKey) == 0x4, "SP::cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_::cMatchesKey size mismatch vs pre-release PDB");
    }
}
