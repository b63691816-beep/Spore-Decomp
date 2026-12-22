#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___.h"
#include "eastl/rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_sel_c5ca1e3d.h"
#include "eastl/use_self_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x65cc, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ : public eastl::rbtree_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__use_self_unsigned_int__0_1_
    {
    public:
        set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_(const eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ *);
        set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___ erase(eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___, eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___);
        eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___ erase(eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___);
        unsigned int erase(const unsigned int *);
        unsigned int count(const unsigned int *);
        eastl::pair<eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___,eastl::rbtree_iterator_unsigned_int_unsigned_int_const___unsigned_int_const___ > equal_range(const unsigned int *);
        ~set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_) == 0x1c, "eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
