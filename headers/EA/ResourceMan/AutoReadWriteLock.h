#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c90c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class cSpinWaitLock;
    }
}

namespace EA {
    namespace ResourceMan {
        class AutoReadWriteLock
        {
        public:
            AutoReadWriteLock(const EA::ResourceMan::AutoReadWriteLock *);
            AutoReadWriteLock(EA::ResourceMan::cSpinWaitLock *);
            ~AutoReadWriteLock();
        protected:
            EA::ResourceMan::cSpinWaitLock * mLock;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoReadWriteLock) == 0x4, "EA::ResourceMan::AutoReadWriteLock size mismatch vs pre-release PDB");
    }
}
