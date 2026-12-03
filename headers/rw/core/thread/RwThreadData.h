#pragma once
// Generated from App1.pdb TPI stream - type_index=0x414c3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwThreadDynamicData;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class RwThreadData
            {
            public:
                rw::core::thread::RwThreadDynamicData * mpData;  // 0x0
            };

            static_assert(sizeof(RwThreadData) == 0x4, "rw::core::thread::RwThreadData size mismatch vs pre-release PDB");
        }
    }
}
