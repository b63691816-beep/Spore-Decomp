#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_int_; }
#include "eastl/less_int_.h"
#include "eastl/pair_int_const__float_.h"
#include "eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair__08c6ce47.h"
#include "eastl/use_first_eastl__pair_int_const__float___.h"
// Generated from App1.pdb TPI stream - type_index=0x7ca5, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_int_float_eastl__less_int__eastl__allocator_ : public eastl::rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__float____1_1_
    {
    public:
        map_int_float_eastl__less_int__eastl__allocator_(const eastl::map_int_float_eastl__less_int__eastl__allocator_ *);
        map_int_float_eastl__less_int__eastl__allocator_(const eastl::less_int_ *, const eastl::allocator *);
        map_int_float_eastl__less_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair_int_const__float____ erase(eastl::rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair_int_const__float____, eastl::rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair_int_const__float____);
        eastl::rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair_int_const__float____ erase(eastl::rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair_int_const__float____);
        unsigned int erase(const int *);
        unsigned int count(const int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair_int_const__float____,eastl::rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair_int_const__float____ > equal_range(const int *);
        float * operator[](const int *);
        ~map_int_float_eastl__less_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_int_float_eastl__less_int__eastl__allocator_) == 0x1c, "eastl::map_int_float_eastl__less_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
