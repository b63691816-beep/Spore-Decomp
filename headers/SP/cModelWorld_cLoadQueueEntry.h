#pragma once
namespace SP { class cMWModel; }
namespace SP { class cPropertyList; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Extracted from SP::cModelWorld::cLoadQueueEntry (nested class) to break circular include.
// See SP/cModelWorld.h for `using cLoadQueueEntry = SP::cModelWorld_cLoadQueueEntry;`
namespace SP {
    class cModelWorld_cLoadQueueEntry
    {
    public:
        SP::cMWModel * mModel;  // 0x0
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x4
        bool8 mLowResMode;  // 0x8
        unsigned int mInstanceID;  // 0xc
        unsigned int mGroupID;  // 0x10
        unsigned int mFlags;  // 0x14
        void (__near_c *mOnLoadCallback)(SP::cMWModel *, void *);  // 0x18
        void * mUserData;  // 0x1c
        cModelWorld_cLoadQueueEntry(const SP::cModelWorld_cLoadQueueEntry *);
        cModelWorld_cLoadQueueEntry(SP::cMWModel *, SP::cPropertyList *, bool8, unsigned int, unsigned int, unsigned int);
        void Cleanup();
        SP::cMWModel * GetKey();
        bool8 Matches(SP::cMWModel *);
        void Invalidate();
        ~cModelWorld_cLoadQueueEntry();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
