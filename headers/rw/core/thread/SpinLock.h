#pragma once
#include "rw/core/thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x56a0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class SpinLock
            {
            protected:
                rw::core::thread::AtomicInt_int_ mAI;  // 0x0
            public:
                SpinLock();
                void Lock();
                bool8 TryLock();
                bool8 IsLocked();
                void Unlock();
                void * GetPlatformData();
            };

            static_assert(sizeof(SpinLock) == 0x4, "rw::core::thread::SpinLock size mismatch vs pre-release PDB");
        }
    }
}
