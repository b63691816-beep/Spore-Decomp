#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2821, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace Thread {
        class AutoMutex
        {
        public:
            AutoMutex(const EA::Thread::AutoMutex *);
            AutoMutex(EA::Thread::Mutex *);
            ~AutoMutex();
        protected:
            EA::Thread::Mutex * mMutex;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoMutex) == 0x4, "EA::Thread::AutoMutex size mismatch vs pre-release PDB");
    }
}
