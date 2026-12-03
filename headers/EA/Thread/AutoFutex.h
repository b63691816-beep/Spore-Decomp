#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2841, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Futex;
    }
}

namespace EA {
    namespace Thread {
        class AutoFutex
        {
        public:
            AutoFutex(const EA::Thread::AutoFutex *);
            AutoFutex(EA::Thread::Futex *);
            ~AutoFutex();
        protected:
            EA::Thread::Futex * mFutex;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoFutex) == 0x4, "EA::Thread::AutoFutex size mismatch vs pre-release PDB");
    }
}
