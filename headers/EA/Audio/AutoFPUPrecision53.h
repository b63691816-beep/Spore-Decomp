#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5af45, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class AutoFPUPrecision53
        {
        public:
            AutoFPUPrecision53();
            ~AutoFPUPrecision53();
        private:
            unsigned int mOldFPUCW;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoFPUPrecision53) == 0x4, "EA::Audio::AutoFPUPrecision53 size mismatch vs pre-release PDB");
    }
}
