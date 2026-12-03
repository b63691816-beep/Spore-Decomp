#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5a5d9, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class AutoLockRWAC
        {
        public:
            AutoLockRWAC();
            ~AutoLockRWAC();
            void Lock();
            void Unlock();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoLockRWAC) == 0x1, "EA::Audio::AutoLockRWAC size mismatch vs pre-release PDB");
    }
}
