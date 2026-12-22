#pragma once
#include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h"
// Fix: removed circular #include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h" - this file is only ever reached FROM cResourceInfoBase.h itself (via its hash_map member), so the include would just re-enter the same translation unit. cSurfaceResInfo/cResourceInfoBase are used here only via pointer/pair, never by value.
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x45cc8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_
    {
    public:
        const eastl::basic_string_char_eastl__allocator_ first;  // 0x0
        EA::Swarm::cResourceInfoBase_cSurfaceResInfo second;  // 0x10
        pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_(const eastl::pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_ *);
        pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_(const eastl::basic_string_char_eastl__allocator_ *, const EA::Swarm::cResourceInfoBase_cSurfaceResInfo *);
        pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_();
        ~pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_) == 0x20, "eastl::pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_ size mismatch vs pre-release PDB");
}
