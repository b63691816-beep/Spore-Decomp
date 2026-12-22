#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_const__bool_.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__bool__eastl__pair_unsigned_int_const__bool_978ccc8e.h"
#include "eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__bool__eastl__less_unsigned_int__eastl__fa91aa7e.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__bool___.h"
// Generated from App1.pdb TPI stream - type_index=0x1f090, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_ : public eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__bool__eastl__less_unsigned_int__eastl__allocator_eastl__use_first_eastl__pair_unsigned_int_const__bool____1_1_
    {
    public:
        map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_(const eastl::map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_ *);
        map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__bool__eastl__pair_unsigned_int_const__bool____eastl__pair_unsigned_int_const__bool____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__bool__eastl__pair_unsigned_int_const__bool____eastl__pair_unsigned_int_const__bool____, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__bool__eastl__pair_unsigned_int_const__bool____eastl__pair_unsigned_int_const__bool____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__bool__eastl__pair_unsigned_int_const__bool____eastl__pair_unsigned_int_const__bool____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__bool__eastl__pair_unsigned_int_const__bool____eastl__pair_unsigned_int_const__bool____);
        unsigned int erase(const unsigned int *);
        unsigned int count(const unsigned int *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__bool__eastl__pair_unsigned_int_const__bool____eastl__pair_unsigned_int_const__bool____,eastl::rbtree_iterator_eastl__pair_unsigned_int_const__bool__eastl__pair_unsigned_int_const__bool____eastl__pair_unsigned_int_const__bool____ > equal_range(const unsigned int *);
        bool8 * operator[](const unsigned int *);
        ~map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_) == 0x1c, "eastl::map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_ size mismatch vs pre-release PDB");
}
