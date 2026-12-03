#pragma once
// Generated from App1.pdb TPI stream - type_index=0x413a6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class Mutex;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class AutoMutex
            {
            public:
                AutoMutex(const rw::core::thread::AutoMutex *);
                AutoMutex(rw::core::thread::Mutex *);
                ~AutoMutex();
            protected:
                rw::core::thread::Mutex * mMutex;  // 0x0
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AutoMutex) == 0x4, "rw::core::thread::AutoMutex size mismatch vs pre-release PDB");
        }
    }
}
