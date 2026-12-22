#pragma once
#include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h"
// Fix: removed circular #include "EA/Swarm/cResourceInfoBase_cSurfaceResInfo.h" - this file is only ever reached FROM cResourceInfoBase.h itself (via its hash_map member), so the include would just re-enter the same translation unit. cSurfaceResInfo/cResourceInfoBase are used here only via pointer/pair, never by value.
namespace eastl { class hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_; }
namespace eastl { class hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0_; }
namespace eastl { class pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResour_cd91b13d.h"
#include "eastl/hashtable_iterator_base_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA___ab2fca08.h"
#include "eastl/hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm_7062fec8.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurf_5d849fa5.h"
// Generated from App1.pdb TPI stream - type_index=0x5d905, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__1_0_ : public eastl::hashtable_iterator_base_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_
    {
    public:
        hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__1_0_(const eastl::hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_0_ *);
        hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__1_0_(eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ * *);
        hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__1_0_(eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ *, eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ * *);
        const eastl::pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_ * operator*();
        const eastl::pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo_ * operator->();
        eastl::hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__1_0_ operator++(int);
        eastl::hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__1_0_ * operator++();
        const eastl::hash_node_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__0_ * get_node();
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__1_0_) == 0x8, "eastl::hashtable_iterator_eastl__pair_eastl__basic_string_char_eastl__allocator__const__EA__Swarm__cResourceInfoBase__cSurfaceResInfo__1_0_ size mismatch vs pre-release PDB");
}
