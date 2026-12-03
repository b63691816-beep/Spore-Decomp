#pragma once
// Generated from App1.pdb TPI stream - type_index=0x414c0, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwMutexData
            {
            public:
                unsigned char mData[32];  // 0x0
                int mnLockCount;  // 0x20
                bool8 mbIntraProcess;  // 0x24
                void * mThreadId;  // 0x28
                RwMutexData();
            };

            static_assert(sizeof(RwMutexData) == 0x2c, "rw::core::thread::RwMutexData size mismatch vs pre-release PDB");
        }
    }
}
