#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c91a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class AutoReadLock;
    }
}

namespace EA {
    namespace ResourceMan {
        class AutoTempWriteLock
        {
        public:
            AutoTempWriteLock(const EA::ResourceMan::AutoTempWriteLock *);
            AutoTempWriteLock(EA::ResourceMan::AutoReadLock *);
            ~AutoTempWriteLock();
        protected:
            EA::ResourceMan::AutoReadLock * mAutoLock;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoTempWriteLock) == 0x4, "EA::ResourceMan::AutoTempWriteLock size mismatch vs pre-release PDB");
    }
}
