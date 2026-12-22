#pragma once
#include "rw/core/thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x413d9, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwThreadDynamicData
            {
            public:
                RwThreadDynamicData();
                ~RwThreadDynamicData();
                void AddRef();
                void Release();
                void * mhThread;  // 0x0
                unsigned int mnThreadId;  // 0x4
                int mnStatus;  // 0x8
                int mnReturnValue;  // 0xc
                void * mpStartContext[3];  // 0x10  (was [12] in PDB dump: dim was bytes, sizeof(void *)=4)
                void * mpBeginThreadUserWrapper;  // 0x1c
                rw::core::thread::AtomicInt_int_ mnRefCount;  // 0x20
                char mName[64];  // 0x24
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(RwThreadDynamicData) == 0x64, "rw::core::thread::RwThreadDynamicData size mismatch vs pre-release PDB");
        }
    }
}
