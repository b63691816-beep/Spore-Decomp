#pragma once
namespace SP { class cBreakpointInfo; }
namespace eastl { class hash_map_char_const___eastl__hash_map_int_SP__cBreakpointInfo_eastl__hash_int__eastl__equal_to_int__eastl__allocator_0__SP__cBreakpointFileNameHash_SP__cBreakpointFileNameHash_eastl__allocator_0_; }
#include "eastl/equal_to_int_.h"
#include "eastl/hash_int_.h"
#include "eastl/hash_map_char_const___eastl__hash_map_int_SP__cBreakpointInfo_eastl__hash_int__eastl__equa_c526c4e8.h"
#include "eastl/hash_map_int_SP__cBreakpointInfo_eastl__hash_int__eastl__equal_to_int__eastl__allocator_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x33989, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBreakpointCollection
    {
    public:
        cBreakpointCollection(const SP::cBreakpointCollection *);
        cBreakpointCollection();
        ~cBreakpointCollection();
        SP::cBreakpointInfo * GetBreakpointInfo(const char *, const char *, int, const char *);
        void ClearBreakpoints(void *, const char *);
        eastl::hash_map_char_const___eastl__hash_map_int_SP__cBreakpointInfo_eastl__hash_int__eastl__equal_to_int__eastl__allocator_0__SP__cBreakpointFileNameHash_SP__cBreakpointFileNameHash_eastl__allocator_0_ * GetBreakpoints();
        int GetNumBreakpoints();
        bool8 mbEnabled;  // 0x0
    private:
        int mNumBreakpoints;  // 0x4
        eastl::hash_map_char_const___eastl__hash_map_int_SP__cBreakpointInfo_eastl__hash_int__eastl__equal_to_int__eastl__allocator_0__SP__cBreakpointFileNameHash_SP__cBreakpointFileNameHash_eastl__allocator_0_ mBreakpoints;  // 0x8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBreakpointCollection) == 0x28, "SP::cBreakpointCollection size mismatch vs pre-release PDB");
}
