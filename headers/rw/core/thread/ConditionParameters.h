#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4147a, size=0x11
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class ConditionParameters
            {
            public:
                bool8 mbIntraProcess;  // 0x0
                char mName[16];  // 0x1
                ConditionParameters(bool8, const char *);
                void __dflt_ctor_closure();
            };

            static_assert(sizeof(ConditionParameters) == 0x11, "rw::core::thread::ConditionParameters size mismatch vs pre-release PDB");
        }
    }
}
