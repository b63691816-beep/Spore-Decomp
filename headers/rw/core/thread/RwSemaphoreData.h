#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41397, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwSemaphoreData
            {
            public:
                void * mhSemaphore;  // 0x0
                int mnCount;  // 0x4
                int mnCancelCount;  // 0x8
                bool8 mbIntraProcess;  // 0xc
                RwSemaphoreData();
                void UpdateCancelCount(int);
            };

            static_assert(sizeof(RwSemaphoreData) == 0x10, "rw::core::thread::RwSemaphoreData size mismatch vs pre-release PDB");
        }
    }
}
