#pragma once
#include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h"
// Fix: removed circular #include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h" - this file is only ever reached FROM cResourceInfoBase.h itself (via its hash_map member), so the include would just re-enter the same translation unit. cSurfaceResInfo/cResourceInfoBase are used here only via pointer/pair, never by value.
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurf_5d849fa5.h"
// Generated from App1.pdb TPI stream - type_index=0x463be, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class use_first_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo___
    {
    public:
        const eastl::basic_string_char_eastl__allocator_ * operator()(const eastl::pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_ *);
    };

    static_assert(sizeof(use_first_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo___) == 0x1, "eastl::use_first_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo___ size mismatch vs pre-release PDB");
}
