#pragma once
#include "eastl/vector_SP__cSphereLight_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3fbe9, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocalLightList
    {
    public:
        eastl::vector_SP__cSphereLight_eastl__sp_vector_allocator_ mLightArray;  // 0x0
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mIDs;  // 0x10
        unsigned int mModCount;  // 0x20
        cLocalLightList(const SP::cLocalLightList *);
        cLocalLightList();
        bool8 empty();
        unsigned int size();
        ~cLocalLightList();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLocalLightList) == 0x24, "SP::cLocalLightList size mismatch vs pre-release PDB");
}
