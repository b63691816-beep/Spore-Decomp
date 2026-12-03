#pragma once
// Generated from App1.pdb TPI stream - type_index=0x294d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Semaphore;
    }
}

namespace EA {
    namespace Thread {
        class AutoSemaphore
        {
        public:
            AutoSemaphore(const EA::Thread::AutoSemaphore *);
            AutoSemaphore(EA::Thread::Semaphore *);
            ~AutoSemaphore();
        protected:
            EA::Thread::Semaphore * mSemaphore;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoSemaphore) == 0x4, "EA::Thread::AutoSemaphore size mismatch vs pre-release PDB");
    }
}
