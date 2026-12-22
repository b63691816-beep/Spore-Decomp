#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_int_; }
#include "eastl/less_int_.h"
#include "eastl/rbtree_int_int_eastl__less_int__eastl__allocator_eastl__use_self_int__0_1_.h"
#include "eastl/rbtree_iterator_int_int_const___int_const___.h"
#include "eastl/use_self_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x7e08, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_int_eastl__less_int__eastl__allocator_ : public eastl::rbtree_int_int_eastl__less_int__eastl__allocator_eastl__use_self_int__0_1_
    {
    public:
        set_int_eastl__less_int__eastl__allocator_(const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        set_int_eastl__less_int__eastl__allocator_(const eastl::less_int_ *, const eastl::allocator *);
        set_int_eastl__less_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_int_int_const___int_const___ erase(eastl::rbtree_iterator_int_int_const___int_const___, eastl::rbtree_iterator_int_int_const___int_const___);
        eastl::rbtree_iterator_int_int_const___int_const___ erase(eastl::rbtree_iterator_int_int_const___int_const___);
        unsigned int erase(const int *);
        unsigned int count(const int *);
        eastl::pair<eastl::rbtree_iterator_int_int_const___int_const___,eastl::rbtree_iterator_int_int_const___int_const___ > equal_range(const int *);
        ~set_int_eastl__less_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_int_eastl__less_int__eastl__allocator_) == 0x1c, "eastl::set_int_eastl__less_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
