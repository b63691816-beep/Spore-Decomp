#pragma once
#include "rw/core/thread/Semaphore.h"
#include "rw/core/thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x41430, size=0x2c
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
            class RwBarrierData
            {
            public:
                rw::core::thread::AtomicInt_int_ mnCurrent;  // 0x0
                unsigned int mnHeight;  // 0x4
                rw::core::thread::AtomicInt_int_ mnIndex;  // 0x8
                rw::core::thread::Semaphore mSemaphore0;  // 0xc
                rw::core::thread::Semaphore mSemaphore1;  // 0x1c
                RwBarrierData(const rw::core::thread::RwBarrierData *);
                RwBarrierData();
                ~RwBarrierData();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(RwBarrierData) == 0x2c, "rw::core::thread::RwBarrierData size mismatch vs pre-release PDB");
        }
    }
}
