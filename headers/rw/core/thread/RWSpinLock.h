#pragma once
#include "rw/core/thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x41400, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RWSpinLock
            {
            protected:
                rw::core::thread::AtomicInt_int_ mAI;  // 0x0
            public:
        enum Value {
                    kValueUnlocked = 16777216,
                };
                RWSpinLock();
                void ReadLock();
                bool8 ReadTryLock();
                bool8 IsReadLocked();
                void ReadUnlock();
                void WriteLock();
                bool8 WriteTryLock();
                bool8 IsWriteLocked();
                void WriteUnlock();
                void * GetPlatformData();
            };

            static_assert(sizeof(RWSpinLock) == 0x4, "rw::core::thread::RWSpinLock size mismatch vs pre-release PDB");
        }
    }
}
