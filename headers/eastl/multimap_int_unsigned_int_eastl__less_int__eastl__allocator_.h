#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_int_; }
#include "eastl/less_int_.h"
#include "eastl/pair_int_const__unsigned_int_.h"
#include "eastl/rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__u_43b58a2c.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int___39ca7963.h"
#include "eastl/use_first_eastl__pair_int_const__unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x42a5c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class multimap_int_unsigned_int_eastl__less_int__eastl__allocator_ : public eastl::rbtree_int_eastl__pair_int_const__unsigned_int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__unsigned_int____1_0_
    {
    public:
        multimap_int_unsigned_int_eastl__less_int__eastl__allocator_(const eastl::multimap_int_unsigned_int_eastl__less_int__eastl__allocator_ *);
        multimap_int_unsigned_int_eastl__less_int__eastl__allocator_(const eastl::less_int_ *, const eastl::allocator *);
        multimap_int_unsigned_int_eastl__less_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____, eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____);
        eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____);
        unsigned int erase(const int *);
        unsigned int count(const int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____,eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ > equal_range(const int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____,eastl::rbtree_iterator_eastl__pair_int_const__unsigned_int__eastl__pair_int_const__unsigned_int____eastl__pair_int_const__unsigned_int____ > equal_range_small(const int *);
        ~multimap_int_unsigned_int_eastl__less_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(multimap_int_unsigned_int_eastl__less_int__eastl__allocator_) == 0x1c, "eastl::multimap_int_unsigned_int_eastl__less_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
