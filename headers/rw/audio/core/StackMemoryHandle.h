#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5ef89, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class StackMemoryHandle
            {
            public:
                StackMemoryHandle();
                void * pMem;  // 0x0
                void AvertWarning();
            private:
                unsigned int pLastTop;  // 0x4
            };

            static_assert(sizeof(StackMemoryHandle) == 0x8, "rw::audio::core::StackMemoryHandle size mismatch vs pre-release PDB");
        }
    }
}
