#pragma once
namespace SP { class cTextureAsyncQueueEntry; }
// Generated from App1.pdb TPI stream - type_index=0x4b10f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextureInstanceInternal;
}

namespace SP {
    namespace cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_ {
        class cMatchesKey
        {
        public:
            SP::cTextureInstanceInternal * mKey;  // 0x0
            cMatchesKey(SP::cTextureInstanceInternal * *);
            bool8 operator()(const SP::cTextureAsyncQueueEntry *);
        };

        static_assert(sizeof(cMatchesKey) == 0x4, "SP::cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_::cMatchesKey size mismatch vs pre-release PDB");
    }
}
