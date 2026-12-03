#pragma once
#include "rw/core/thread/RwSemaphoreData.h"
namespace rw { namespace core { namespace thread { class SemaphoreParameters; }}}
// Generated from App1.pdb TPI stream - type_index=0x4149c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwSemaphoreData;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class Semaphore
            {
            public:
        enum Result {
                    kResultError = -1,
                    kResultTimeout = -2,
                };
                Semaphore(const rw::core::thread::Semaphore *);
                Semaphore(int);
                Semaphore(const rw::core::thread::SemaphoreParameters *, bool8);
                ~Semaphore();
                bool8 Init(const rw::core::thread::SemaphoreParameters *);
                int Wait(const unsigned int *);
                int Post(int);
                int GetCount();
                void * GetPlatformData();
            protected:
                rw::core::thread::RwSemaphoreData mSemaphoreData;  // 0x0
            public:
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Semaphore) == 0x10, "rw::core::thread::Semaphore size mismatch vs pre-release PDB");
        }
    }
}
