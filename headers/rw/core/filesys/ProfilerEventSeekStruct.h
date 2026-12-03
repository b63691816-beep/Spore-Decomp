#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5ed33, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class ProfilerEventSeekStruct
            {
            public:
                int handle;  // 0x0
                int whence;  // 0x4
                uint64 prevOffset;  // 0x8
                uint64 newOffset;  // 0x10
                ProfilerEventSeekStruct(int, int, uint64, uint64);
            };

            static_assert(sizeof(ProfilerEventSeekStruct) == 0x18, "rw::core::filesys::ProfilerEventSeekStruct size mismatch vs pre-release PDB");
        }
    }
}
