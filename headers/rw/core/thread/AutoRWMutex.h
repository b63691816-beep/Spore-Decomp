#pragma once
#include "rw/core/thread/RWMutex.h"
// Generated from App1.pdb TPI stream - type_index=0x413b6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RWMutex;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class AutoRWMutex
            {
            public:
                AutoRWMutex(const rw::core::thread::AutoRWMutex *);
                AutoRWMutex(rw::core::thread::RWMutex *, rw::core::thread::RWMutex::LockType);
                ~AutoRWMutex();
            protected:
                rw::core::thread::RWMutex * mMutex;  // 0x0
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AutoRWMutex) == 0x4, "rw::core::thread::AutoRWMutex size mismatch vs pre-release PDB");
        }
    }
}
