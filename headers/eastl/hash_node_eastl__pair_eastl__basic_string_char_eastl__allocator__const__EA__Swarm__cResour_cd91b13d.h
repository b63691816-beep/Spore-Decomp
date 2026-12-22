#pragma once
#include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h"
// Fix: removed circular #include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h" - this file is only ever reached FROM cResourceInfoBase.h itself (via its hash_map member), so the include would just re-enter the same translation unit. cSurfaceResInfo/cResourceInfoBase are used here only via pointer/pair, never by value.
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurf_5d849fa5.h"
// Generated from App1.pdb TPI stream - type_index=0x45cd2, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_
    {
    public:
        eastl::pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_ mValue;  // 0x0
        eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ * mpNext;  // 0x20
        hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_(const eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ *);
        hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_();
        ~hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_) == 0x28, "eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ size mismatch vs pre-release PDB");
}
