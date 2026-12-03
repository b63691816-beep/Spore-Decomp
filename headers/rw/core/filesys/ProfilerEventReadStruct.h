#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5edb3, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class ProfilerEventReadStruct
            {
            public:
                int handle;  // 0x0
                uint64 ofs;  // 0x8
                uint64 nbytes;  // 0x10
                void * raddr;  // 0x18
                ProfilerEventReadStruct(int, uint64, uint64, void *);
            };

            static_assert(sizeof(ProfilerEventReadStruct) == 0x20, "rw::core::filesys::ProfilerEventReadStruct size mismatch vs pre-release PDB");
        }
    }
}
