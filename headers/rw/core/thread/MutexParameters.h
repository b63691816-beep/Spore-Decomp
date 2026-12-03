#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4145d, size=0x11
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class MutexParameters
            {
            public:
                bool8 mbIntraProcess;  // 0x0
                char mName[16];  // 0x1
                MutexParameters(bool8, const char *);
                void __dflt_ctor_closure();
            };

            static_assert(sizeof(MutexParameters) == 0x11, "rw::core::thread::MutexParameters size mismatch vs pre-release PDB");
        }
    }
}
