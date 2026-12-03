#pragma once
namespace SP { class cGameDataView; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cGameDataView___; }
#include "eastl/less_SP__cGameDataView___.h"
#include "eastl/pair_SP__cGameDataView___const_bool_.h"
#include "eastl/rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGa_8213ef63.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView__78717af5.h"
#include "eastl/use_first_eastl__pair_SP__cGameDataView___const_bool___.h"
// Generated from App1.pdb TPI stream - type_index=0x113c8, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_ : public eastl::rbtree_SP__cGameDataView___eastl__pair_SP__cGameDataView___const_bool__eastl__less_SP__cGameDataView____eastl__allocator_eastl__use_first_eastl__pair_SP__cGameDataView___const_bool____1_1_
    {
    public:
        map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_(const eastl::map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_ *);
        map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_(const eastl::less_SP__cGameDataView___ *, const eastl::allocator *);
        map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ erase(eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____, eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____);
        eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ erase(eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____);
        unsigned int erase(SP::cGameDataView * *);
        unsigned int count(SP::cGameDataView * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____,eastl::rbtree_iterator_eastl__pair_SP__cGameDataView___const_bool__eastl__pair_SP__cGameDataView___const_bool____eastl__pair_SP__cGameDataView___const_bool____ > equal_range(SP::cGameDataView * *);
        bool8 * operator[](SP::cGameDataView * *);
        ~map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_) == 0x1c, "eastl::map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_ size mismatch vs pre-release PDB");
}
