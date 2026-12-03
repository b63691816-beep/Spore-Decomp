#pragma once
// Generated from App1.pdb TPI stream - type_index=0x56ae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class SpinLock;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class AutoSpinLock
            {
            public:
                AutoSpinLock(const rw::core::thread::AutoSpinLock *);
                AutoSpinLock(rw::core::thread::SpinLock *);
                ~AutoSpinLock();
            protected:
                rw::core::thread::SpinLock * mSpinLock;  // 0x0
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AutoSpinLock) == 0x4, "rw::core::thread::AutoSpinLock size mismatch vs pre-release PDB");
        }
    }
}
