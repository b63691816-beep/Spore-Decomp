#pragma once
#include "SP/cModelInstance.h"
#include "EA/AutoRefCount_SP__cJob_.h"
#include "SP/cFuture_SP__cModelInstance_.h"
#include "EA/AutoRefCount_SP__cModelInstance_.h"
#include "EA/AutoRefCount_SP__cILightingWorld_.h"
#include "SP/cHierGrid.h"
#include "SP/cMWModel.h"
#include "SP/cModelWorld_cLoadingModel.h"
namespace SP { class cModelWorld; }
#include "eastl/deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_.h"
// Generated from App1.pdb TPI stream - type_index=0x48e95, size=0x2b4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelWorld;
}

namespace SP {
    class cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_
    {
    public:
        static const unsigned int kNumLoads;  // static const/member (value not captured)
    private:
        static void CheckConstraints(SP::cModelWorld *, SP::cModelWorld_cLoadQueueEntry *, SP::cModelWorld_cLoadingModel *, SP::cMWModel * *);
    public:
        SP::cModelWorld * mBase;  // 0x0
        SP::cModelWorld_cLoadingModel mLoadEntry[8];  // 0x4  (was [640] in PDB dump: dim was bytes, sizeof(cModelWorld_cLoadingModel)=80)
        eastl::deque_SP__cModelWorld__cLoadQueueEntry_eastl__allocator_8_ mLoadQueue;  // 0x284
        unsigned int mStallEntry;  // 0x2b0
        cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_(const SP::cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_ *);
        cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_();
        ~cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_();
        void Init(SP::cModelWorld *);
        void Update();
        void Shutdown();
        bool8 IsScheduled(SP::cMWModel * *);
        bool8 IsCurrentlyLoading(SP::cMWModel * *);
        bool8 IsInQueue(SP::cMWModel * *);
        void Schedule(const SP::cModelWorld_cLoadQueueEntry *);
        void Unschedule(SP::cMWModel * *);
        unsigned int GetSize();
        void StallUntilLoaded(SP::cMWModel * *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_) == 0x2b4, "SP::cLoadQueue_SP__cModelWorld_SP__cModelWorld__cLoadQueueEntry_SP__cModelWorld__cLoadingModel_SP__cMWModel___8_ size mismatch vs pre-release PDB");
}
