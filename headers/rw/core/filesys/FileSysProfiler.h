#pragma once
#include "rw/core/filesys/ProfilerEvent.h"
// Generated from App1.pdb TPI stream - type_index=0x5ed2d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class FileSysProfiler
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual void Callback(rw::core::filesys::ProfilerEvent, const char *, void *, void *) = 0;
                FileSysProfiler(const rw::core::filesys::FileSysProfiler *);
                FileSysProfiler();
                virtual ~FileSysProfiler();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FileSysProfiler) == 0x4, "rw::core::filesys::FileSysProfiler size mismatch vs pre-release PDB");
        }
    }
}
