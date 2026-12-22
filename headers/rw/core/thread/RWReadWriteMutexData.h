#pragma once
#include "rw/core/thread/Condition.h"
#include "rw/core/thread/Mutex.h"
// Generated from App1.pdb TPI stream - type_index=0x41484, size=0xec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class Condition;
        }
    }
}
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
            class RWReadWriteMutexData
            {
            public:
                int mnReadWaiters;  // 0x0
                int mnWriteWaiters;  // 0x4
                int mnReaders;  // 0x8
                void * mThreadIdWriter;  // 0xc
                rw::core::thread::Mutex mMutex;  // 0x10
                rw::core::thread::Condition mReadCondition;  // 0x3c
                rw::core::thread::Condition mWriteCondition;  // 0x94
                RWReadWriteMutexData(const rw::core::thread::RWReadWriteMutexData *);
                RWReadWriteMutexData();
                ~RWReadWriteMutexData();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(RWReadWriteMutexData) == 0xec, "rw::core::thread::RWReadWriteMutexData size mismatch vs pre-release PDB");
        }
    }
}
