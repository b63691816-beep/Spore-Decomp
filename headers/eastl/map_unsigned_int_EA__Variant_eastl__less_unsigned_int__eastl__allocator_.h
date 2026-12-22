#pragma once
namespace EA { class Variant; }
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_const__EA__Variant_.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_cons_a1f19b93.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_cons_d5b1c3e7.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__Variant__eastl__less_unsigned_int__eb9c1338.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__EA__Variant___.h"
// Generated from App1.pdb TPI stream - type_index=0x1b7ef, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_ : public eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__EA__Variant__eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__EA__Variant____1_1_
    {
    public:
        map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_(const eastl::map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_ *);
        map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant____eastl__pair_unsigned_int_const__EA__Variant____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant____eastl__pair_unsigned_int_const__EA__Variant____, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant____eastl__pair_unsigned_int_const__EA__Variant____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant____eastl__pair_unsigned_int_const__EA__Variant____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant____eastl__pair_unsigned_int_const__EA__Variant____);
        unsigned int erase(const unsigned int *);
        unsigned int count(const unsigned int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant__const___eastl__pair_unsigned_int_const__EA__Variant__const___,eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant__const___eastl__pair_unsigned_int_const__EA__Variant__const___ > equal_range(const unsigned int *) const;
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant____eastl__pair_unsigned_int_const__EA__Variant____,eastl::rbtree_iterator_eastl__pair_unsigned_int_const__EA__Variant__eastl__pair_unsigned_int_const__EA__Variant____eastl__pair_unsigned_int_const__EA__Variant____ > equal_range(const unsigned int *);
        EA::Variant * operator[](const unsigned int *);
        ~map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_) == 0x1c, "eastl::map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
