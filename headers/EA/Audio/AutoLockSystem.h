#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5a5df, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class AutoLockSystem
        {
        public:
            AutoLockSystem();
            ~AutoLockSystem();
            void Lock();
            void Unlock();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoLockSystem) == 0x1, "EA::Audio::AutoLockSystem size mismatch vs pre-release PDB");
    }
}
