#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f4bb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class ThreadNameInfo
            {
            public:
                unsigned long dwType;  // 0x0
                const char * lpName;  // 0x4
                unsigned long dwThreadId;  // 0x8
                unsigned long dwFlags;  // 0xc
            };

            static_assert(sizeof(ThreadNameInfo) == 0x10, "rw::core::thread::ThreadNameInfo size mismatch vs pre-release PDB");
        }
    }
}
