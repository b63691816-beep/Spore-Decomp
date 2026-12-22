#pragma once
#include "rw/core/thread/Mutex.h"
#include "rw/core/thread/Semaphore.h"
#include "rw/core/thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4143b, size=0x58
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
            class Semaphore;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class RwConditionData
            {
            public:
                rw::core::thread::AtomicInt_int_ mnWaitersBlocked;  // 0x0
                int mnWaitersToUnblock;  // 0x4
                int mnWaitersDone;  // 0x8
                rw::core::thread::Semaphore mSemaphoreBlockQueue;  // 0xc
                rw::core::thread::Semaphore mSemaphoreBlockLock;  // 0x1c
                rw::core::thread::Mutex mUnblockLock;  // 0x2c
                RwConditionData(const rw::core::thread::RwConditionData *);
                RwConditionData();
                ~RwConditionData();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(RwConditionData) == 0x58, "rw::core::thread::RwConditionData size mismatch vs pre-release PDB");
        }
    }
}
