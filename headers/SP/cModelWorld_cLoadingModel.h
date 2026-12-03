#pragma once
#include "SP/cModelWorld_cLoadQueueEntry.h"
namespace SP { class cJob; }
namespace SP { class cModelInstance; }
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "SP/cFuture_SP__cModelInstance_.h"
#include "EA/AutoRefCount_SP__cModelInstance_.h"
// Extracted from SP::cModelWorld::cLoadingModel (nested class) to break circular include.
// See SP/cModelWorld.h for `using cLoadingModel = SP::cModelWorld_cLoadingModel;`
namespace SP {
    class cModelWorld_cLoadingModel : public SP::cModelWorld_cLoadQueueEntry
    {
    public:
        bool8 mIsActive;  // 0x20
        EA::AutoRefCount_SP__cJob_ mModelsJob;  // 0x24
        EA::AutoRefCount_SP__cJob_ mTexturesJob;  // 0x28
        EA::AutoRefCount_SP__cMWModel_ mModelRef;  // 0x2c
        int mNextLoad;  // 0x30
        SP::cFuture_SP__cModelInstance_ mNextModel;  // 0x34
        EA::AutoRefCount_SP__cModelInstance_ mResults[5];  // 0x38  (was [20] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cModelInstance_)=4)
        int mLODs;  // 0x4c
        cModelWorld_cLoadingModel(const SP::cModelWorld_cLoadingModel *);
        cModelWorld_cLoadingModel();
        ~cModelWorld_cLoadingModel();
        bool8 Setup(const SP::cModelWorld_cLoadQueueEntry *);
        void Cleanup();
        bool8 JobCallback(SP::cJob *);
        bool8 Active();
        bool8 Complete();
        void Shutdown();
    };
}
