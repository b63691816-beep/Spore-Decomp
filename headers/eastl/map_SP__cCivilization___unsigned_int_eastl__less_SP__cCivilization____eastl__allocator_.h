#pragma once
namespace SP { class cCivilization; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cCivilization___; }
#include "eastl/less_SP__cCivilization___.h"
#include "eastl/pair_SP__cCivilization___const_unsigned_int_.h"
#include "eastl/rbtree_SP__cCivilization___eastl__pair_SP__cCivilization___const_unsigned_int__eastl__less_44d7134f.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cCivilization___const_unsigned_int__eastl__pair_SP__cCivil_4f3217e4.h"
#include "eastl/use_first_eastl__pair_SP__cCivilization___const_unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x1d451, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_ : public eastl::rbtree_SP__cCivilization___eastl__pair_SP__cCivilization___const_unsigned_int__eastl__less_SP__cCivilization____eastl__allocator_eastl__use_first_eastl__pair_SP__cCivilization___const_unsigned_int____1_1_
    {
    public:
        map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_(const eastl::map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_ *);
        map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_(const eastl::less_SP__cCivilization___ *, const eastl::allocator *);
        map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cCivilization___const_unsigned_int__eastl__pair_SP__cCivilization___const_unsigned_int____eastl__pair_SP__cCivilization___const_unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_SP__cCivilization___const_unsigned_int__eastl__pair_SP__cCivilization___const_unsigned_int____eastl__pair_SP__cCivilization___const_unsigned_int____, eastl::rbtree_iterator_eastl__pair_SP__cCivilization___const_unsigned_int__eastl__pair_SP__cCivilization___const_unsigned_int____eastl__pair_SP__cCivilization___const_unsigned_int____);
        eastl::rbtree_iterator_eastl__pair_SP__cCivilization___const_unsigned_int__eastl__pair_SP__cCivilization___const_unsigned_int____eastl__pair_SP__cCivilization___const_unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_SP__cCivilization___const_unsigned_int__eastl__pair_SP__cCivilization___const_unsigned_int____eastl__pair_SP__cCivilization___const_unsigned_int____);
        unsigned int erase(SP::cCivilization * *);
        unsigned int count(SP::cCivilization * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cCivilization___const_unsigned_int__eastl__pair_SP__cCivilization___const_unsigned_int____eastl__pair_SP__cCivilization___const_unsigned_int____,eastl::rbtree_iterator_eastl__pair_SP__cCivilization___const_unsigned_int__eastl__pair_SP__cCivilization___const_unsigned_int____eastl__pair_SP__cCivilization___const_unsigned_int____ > equal_range(SP::cCivilization * *);
        unsigned int * operator[](SP::cCivilization * *);
        ~map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_) == 0x1c, "eastl::map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_ size mismatch vs pre-release PDB");
}
