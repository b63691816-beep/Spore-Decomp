#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41440, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class BarrierParameters
            {
            public:
                int mHeight;  // 0x0
                bool8 mbIntraProcess;  // 0x4
                char mName[16];  // 0x5
                BarrierParameters(int, bool8, const char *);
                void __dflt_ctor_closure();
            };

            static_assert(sizeof(BarrierParameters) == 0x18, "rw::core::thread::BarrierParameters size mismatch vs pre-release PDB");
        }
    }
}
