#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_long_; }
#include "eastl/less_unsigned_long_.h"
#include "eastl/pair_unsigned_long_const__unsigned_long_.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long__1e2d7013.h"
#include "eastl/rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned__3d7285b7.h"
#include "eastl/use_first_eastl__pair_unsigned_long_const__unsigned_long___.h"
// Generated from App1.pdb TPI stream - type_index=0x5958f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__allocator_ : public eastl::rbtree_unsigned_long_eastl__pair_unsigned_long_const__unsigned_long__eastl__less_unsigned_long__eastl__allocator_eastl__use_first_eastl__pair_unsigned_long_const__unsigned_long____1_1_
    {
    public:
        map_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__allocator_(const eastl::map_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__allocator_ *);
        map_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__allocator_(const eastl::less_unsigned_long_ *, const eastl::allocator *);
        map_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____, eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____);
        eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____);
        unsigned int erase(const unsigned long *);
        unsigned int count(const unsigned long *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____,eastl::rbtree_iterator_eastl__pair_unsigned_long_const__unsigned_long__eastl__pair_unsigned_long_const__unsigned_long____eastl__pair_unsigned_long_const__unsigned_long____ > equal_range(const unsigned long *);
        unsigned long * operator[](const unsigned long *);
        ~map_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__allocator_) == 0x1c, "eastl::map_unsigned_long_unsigned_long_eastl__less_unsigned_long__eastl__allocator_ size mismatch vs pre-release PDB");
}
