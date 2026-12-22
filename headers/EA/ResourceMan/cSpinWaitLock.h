#pragma once
#include "EA/Thread/AtomicInt_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c8e6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class cSpinWaitLock
        {
        public:
            EA::Thread::AtomicInt_unsigned_int_ mControl;  // 0x0
            EA::Thread::AtomicInt_unsigned_int_ mWriters;  // 0x4
            EA::Thread::AtomicInt_unsigned_int_ mWritten;  // 0x8
            int mSpinCount;  // 0xc
            static bool8 sMultiCore;  // static const/member (value not captured)
            static const unsigned int kFlagWriterActive;  // static const/member (value not captured)
            cSpinWaitLock();
            void AcquireShared();
            void ReleaseShared();
            void AcquireExclusive();
            void ReleaseExclusive();
            bool8 IsLocked();
            bool8 IsExclusivelyLocked();
            int SharedLockCount();
        };

        static_assert(sizeof(cSpinWaitLock) == 0x10, "EA::ResourceMan::cSpinWaitLock size mismatch vs pre-release PDB");
    }
}
