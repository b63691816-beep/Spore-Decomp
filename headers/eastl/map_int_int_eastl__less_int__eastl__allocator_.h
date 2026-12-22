#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_int_; }
#include "eastl/less_int_.h"
#include "eastl/pair_int_const__int_.h"
#include "eastl/rbtree_int_eastl__pair_int_const__int__eastl__less_int__eastl__allocator_eastl__use_first__8f5e0342.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int____eastl__pair_int__db48e9b1.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int__const___eastl__pai_d2a2d642.h"
#include "eastl/use_first_eastl__pair_int_const__int___.h"
// Generated from App1.pdb TPI stream - type_index=0x24ce8, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_int_int_eastl__less_int__eastl__allocator_ : public eastl::rbtree_int_eastl__pair_int_const__int__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__int____1_1_
    {
    public:
        map_int_int_eastl__less_int__eastl__allocator_(const eastl::map_int_int_eastl__less_int__eastl__allocator_ *);
        map_int_int_eastl__less_int__eastl__allocator_(const eastl::less_int_ *, const eastl::allocator *);
        map_int_int_eastl__less_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int____eastl__pair_int_const__int____ erase(eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int____eastl__pair_int_const__int____, eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int____eastl__pair_int_const__int____);
        eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int____eastl__pair_int_const__int____ erase(eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int____eastl__pair_int_const__int____);
        unsigned int erase(const int *);
        unsigned int count(const int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int__const___eastl__pair_int_const__int__const___,eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int__const___eastl__pair_int_const__int__const___ > equal_range(const int *) const;
        eastl::pair<eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int____eastl__pair_int_const__int____,eastl::rbtree_iterator_eastl__pair_int_const__int__eastl__pair_int_const__int____eastl__pair_int_const__int____ > equal_range(const int *);
        int * operator[](const int *);
        ~map_int_int_eastl__less_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_int_int_eastl__less_int__eastl__allocator_) == 0x1c, "eastl::map_int_int_eastl__less_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
