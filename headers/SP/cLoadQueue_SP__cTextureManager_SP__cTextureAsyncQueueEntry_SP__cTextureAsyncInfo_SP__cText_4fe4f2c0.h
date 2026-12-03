#pragma once
#include "SP/cITextureManager.h"
#include "SP/cTextureAsyncQueueEntry.h"
#include "SP/cTextureInstanceInternal.h"
#include "SP/cTextureAsyncInfo.h"
namespace SP { class cTextureAsyncQueueEntry; }
namespace SP { class cTextureInstanceInternal; }
#include "eastl/deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ca28, size=0x74
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextureAsyncInfo;
}
namespace SP {
    class cTextureManager;
}

namespace SP {
    class cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_
    {
    public:
        static const unsigned int kNumLoads;  // static const/member (value not captured)
    private:
        static void CheckConstraints(SP::cTextureManager *, SP::cTextureAsyncQueueEntry *, SP::cTextureAsyncInfo *, SP::cTextureInstanceInternal * *);
    public:
        SP::cTextureManager * mBase;  // 0x0
        SP::cTextureAsyncInfo mLoadEntry[4];  // 0x4  (was [64] in PDB dump: dim was bytes, sizeof(SP::cTextureAsyncInfo)=16)
        eastl::deque_SP__cTextureAsyncQueueEntry_eastl__allocator_64_ mLoadQueue;  // 0x44
        unsigned int mStallEntry;  // 0x70
        cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_(const SP::cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_ *);
        cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_();
        ~cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_();
        void Init(SP::cTextureManager *);
        void Update();
        void Shutdown();
        bool8 IsScheduled(SP::cTextureInstanceInternal * *);
        bool8 IsCurrentlyLoading(SP::cTextureInstanceInternal * *);
        bool8 IsInQueue(SP::cTextureInstanceInternal * *);
        void Schedule(const SP::cTextureAsyncQueueEntry *);
        void Unschedule(SP::cTextureInstanceInternal * *);
        unsigned int GetSize();
        void StallUntilLoaded(SP::cTextureInstanceInternal * *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_) == 0x74, "SP::cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_ size mismatch vs pre-release PDB");
    // Filename-truncation alias: cTextureManager.h references this class
    // via a hash-truncated filename-derived name that differs from the
    // actual (longer) type name defined above.
    typedef cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_ cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cText_4fe4f2c0;
}
