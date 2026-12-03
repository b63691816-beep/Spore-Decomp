#pragma once
// Extracted from SP::cGarbageMan::cGarbageEntry (nested class) to break circular include.
// See SP/cGarbageMan.h for `using cGarbageEntry = SP::cGarbageMan_cGarbageEntry;`
namespace SP {
    class cGarbageMan_cGarbageEntry
    {
    public:
        void * mObj;  // 0x0
        void (__near_c *mDeleter)(void *);  // 0x4
        cGarbageMan_cGarbageEntry(void *, void (__near_c *)(void *));
        cGarbageMan_cGarbageEntry();
    };
}
