#pragma once
// Generated from App1.pdb TPI stream - type_index=0x413bb, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class ThreadParameters
            {
            public:
                void * mpStack;  // 0x0
                unsigned int mnStackSize;  // 0x4
                int mnPriority;  // 0x8
                int mnProcessor;  // 0xc
                bool8 mbSuspended;  // 0x10
                const char * mpName;  // 0x14
                ThreadParameters();
            };

            static_assert(sizeof(ThreadParameters) == 0x18, "rw::core::thread::ThreadParameters size mismatch vs pre-release PDB");
        }
    }
}
