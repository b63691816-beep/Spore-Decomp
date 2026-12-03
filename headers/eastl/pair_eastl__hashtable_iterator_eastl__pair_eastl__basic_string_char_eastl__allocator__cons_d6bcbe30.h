#pragma once
#include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h"
// Fix: removed circular #include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h" - this file is only ever reached FROM cResourceInfoBase.h itself (via its hash_map member), so the include would just re-enter the same translation unit. cSurfaceResInfo/cResourceInfoBase are used here only via pointer/pair, never by value.
namespace eastl { class hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm_7062fec8.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurf_5d849fa5.h"
// Generated from App1.pdb TPI stream - type_index=0x5d994, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_eastl__hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0__bool_
    {
    public:
        eastl::hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0_ first;  // 0x0
        bool8 second;  // 0x8
        pair_eastl__hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0__bool_(const eastl::pair_eastl__hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0__bool_ *);
        pair_eastl__hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0__bool_(const eastl::hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0_ *, const bool8 *);
        pair_eastl__hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0__bool_();
    };

    static_assert(sizeof(pair_eastl__hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0__bool_) == 0xc, "eastl::pair_eastl__hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0__bool_ size mismatch vs pre-release PDB");
}
