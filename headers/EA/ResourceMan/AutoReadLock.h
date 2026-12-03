#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c8f4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class cSpinWaitLock;
    }
}

namespace EA {
    namespace ResourceMan {
        class AutoReadLock
        {
        public:
            AutoReadLock(const EA::ResourceMan::AutoReadLock *);
            AutoReadLock(EA::ResourceMan::cSpinWaitLock *);
            ~AutoReadLock();
        protected:
            EA::ResourceMan::cSpinWaitLock * mLock;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoReadLock) == 0x4, "EA::ResourceMan::AutoReadLock size mismatch vs pre-release PDB");
    }
}
