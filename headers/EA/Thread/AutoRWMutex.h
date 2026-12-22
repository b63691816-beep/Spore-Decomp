#pragma once
#include "EA/Thread/RWMutex.h"
// Generated from App1.pdb TPI stream - type_index=0x2832, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class RWMutex;
    }
}

namespace EA {
    namespace Thread {
        class AutoRWMutex
        {
        public:
            AutoRWMutex(const EA::Thread::AutoRWMutex *);
            AutoRWMutex(EA::Thread::RWMutex *, EA::Thread::RWMutex::LockType);
            ~AutoRWMutex();
        protected:
            EA::Thread::RWMutex * mMutex;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRWMutex) == 0x4, "EA::Thread::AutoRWMutex size mismatch vs pre-release PDB");
    }
}
