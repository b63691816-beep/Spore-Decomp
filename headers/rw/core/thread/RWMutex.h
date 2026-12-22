#pragma once
#include "rw/core/thread/RWReadWriteMutexData.h"
namespace rw { namespace core { namespace thread { class RWMutexParameters; }}}
// Generated from App1.pdb TPI stream - type_index=0x413f7, size=0xec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RWReadWriteMutexData;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class RWMutex
            {
            public:
        enum Result {
                    kResultError = -1,
                    kResultTimeout = -2,
                };
        enum LockType {
                    kLockTypeNone = 0,
                    kLockTypeRead = 1,
                    kLockTypeWrite = 2,
                };
                RWMutex(const rw::core::thread::RWMutex *);
                RWMutex(const rw::core::thread::RWMutexParameters *, bool8);
                ~RWMutex();
                bool8 Init(const rw::core::thread::RWMutexParameters *);
                int Lock(rw::core::thread::RWMutex::LockType, const unsigned int *);
                int Unlock();
                int GetLockCount(rw::core::thread::RWMutex::LockType);
                void * GetPlatformData();
            protected:
                rw::core::thread::RWReadWriteMutexData mRWMutexData;  // 0x0
            public:
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(RWMutex) == 0xec, "rw::core::thread::RWMutex size mismatch vs pre-release PDB");
        }
    }
}
