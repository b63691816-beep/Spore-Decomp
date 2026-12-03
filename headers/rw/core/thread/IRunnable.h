#pragma once
// Generated from App1.pdb TPI stream - type_index=0x414ae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class IRunnable
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual int Run(void *) = 0;
                IRunnable(const rw::core::thread::IRunnable *);
                IRunnable();
            };

            static_assert(sizeof(IRunnable) == 0x4, "rw::core::thread::IRunnable size mismatch vs pre-release PDB");
        }
    }
}
