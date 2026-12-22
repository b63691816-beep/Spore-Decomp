#pragma once
#include "rw/core/thread/RwMutexData.h"
namespace rw { namespace core { namespace thread { class MutexParameters; }}}
// Generated from App1.pdb TPI stream - type_index=0x41458, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwMutexData;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class Mutex
            {
            public:
        enum Result {
                    kResultError = -1,
                    kResultTimeout = -2,
                };
                Mutex(const rw::core::thread::Mutex *);
                Mutex(const rw::core::thread::MutexParameters *, bool8);
                ~Mutex();
                bool8 Init(const rw::core::thread::MutexParameters *);
                int Lock(const unsigned int *);
                int Unlock();
                int GetLockCount();
                void * GetPlatformData();
            protected:
                rw::core::thread::RwMutexData mMutexData;  // 0x0
            public:
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Mutex) == 0x2c, "rw::core::thread::Mutex size mismatch vs pre-release PDB");
        }
    }
}
