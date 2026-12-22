#pragma once
#include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h"
// Fix: removed circular #include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h" - this file is only ever reached FROM cResourceInfoBase.h itself (via its hash_map member), so the include would just re-enter the same translation unit. cSurfaceResInfo/cResourceInfoBase are used here only via pointer/pair, never by value.
namespace eastl { class hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResour_cd91b13d.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurf_5d849fa5.h"
// Generated from App1.pdb TPI stream - type_index=0x5d90a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_
    {
    public:
        eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_(eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ *, eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_) == 0x8, "eastl::hashtable_iterator_base_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ size mismatch vs pre-release PDB");
}
