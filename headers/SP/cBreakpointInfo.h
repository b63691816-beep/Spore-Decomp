#pragma once
#include "eastl/equal_to_void___.h"
#include "eastl/hash_map_void___unsigned___int64_eastl__hash_void____eastl__equal_to_void____eastl__allocator_0_.h"
#include "eastl/hash_set_void___eastl__hash_void____eastl__equal_to_void____eastl__allocator_0_.h"
#include "eastl/hash_void___.h"
// Generated from App1.pdb TPI stream - type_index=0x33994, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBreakpointInfo
    {
    public:
        cBreakpointInfo(const SP::cBreakpointInfo *);
        cBreakpointInfo(const char *, const char *, int, const char *);
        cBreakpointInfo();
        ~cBreakpointInfo();
        const char * mpFile;  // 0x0
        const char * mpFunction;  // 0x4
        const char * mpDescription;  // 0x8
        int mLine;  // 0xc
        eastl::hash_set_void___eastl__hash_void____eastl__equal_to_void____eastl__allocator_0_ mDataMap;  // 0x10
        eastl::hash_map_void___unsigned___int64_eastl__hash_void____eastl__equal_to_void____eastl__allocator_0_ mDataAccessedMap;  // 0x30
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBreakpointInfo) == 0x50, "SP::cBreakpointInfo size mismatch vs pre-release PDB");
}
