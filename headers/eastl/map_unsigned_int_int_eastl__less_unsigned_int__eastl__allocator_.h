#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_const__int_.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int___4181ee41.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int___9125c373.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__int__eastl__less_unsigned_int__eastl___c8065ec9.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__int___.h"
// Generated from App1.pdb TPI stream - type_index=0x7cdb, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ : public eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__int__eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__int____1_1_
    {
    public:
        map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_(const eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ *);
        map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____);
        unsigned int erase(const unsigned int *);
        unsigned int count(const unsigned int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int__const___eastl__pair_unsigned_int_const__int__const___,eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int__const___eastl__pair_unsigned_int_const__int__const___ > equal_range(const unsigned int *) const;
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____,eastl::rbtree_iterator_eastl__pair_unsigned_int_const__int__eastl__pair_unsigned_int_const__int____eastl__pair_unsigned_int_const__int____ > equal_range(const unsigned int *);
        int * operator[](const unsigned int *);
        ~map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_) == 0x1c, "eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
