#pragma once
// Generated from App1.pdb TPI stream - type_index=0x414e6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class Semaphore;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class AutoSemaphore
            {
            public:
                AutoSemaphore(const rw::core::thread::AutoSemaphore *);
                AutoSemaphore(rw::core::thread::Semaphore *);
                ~AutoSemaphore();
            protected:
                rw::core::thread::Semaphore * mSemaphore;  // 0x0
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AutoSemaphore) == 0x4, "rw::core::thread::AutoSemaphore size mismatch vs pre-release PDB");
        }
    }
}
