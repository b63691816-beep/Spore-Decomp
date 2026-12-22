#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_cSPColorRGB_; }
#include "eastl/less_cSPColorRGB_.h"
#include "eastl/pair_cSPColorRGB_const__float_.h"
#include "eastl/rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__a_99b7ebd0.h"
#include "eastl/rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float_898edf7b.h"
#include "eastl/use_first_eastl__pair_cSPColorRGB_const__float___.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x3809f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_cSPColorRGB_float_eastl__less_cSPColorRGB__eastl__allocator_ : public eastl::rbtree_cSPColorRGB_eastl__pair_cSPColorRGB_const__float__eastl__less_cSPColorRGB__eastl__allocator_eastl__use_first_eastl__pair_cSPColorRGB_const__float____1_1_
    {
    public:
        map_cSPColorRGB_float_eastl__less_cSPColorRGB__eastl__allocator_(const eastl::map_cSPColorRGB_float_eastl__less_cSPColorRGB__eastl__allocator_ *);
        map_cSPColorRGB_float_eastl__less_cSPColorRGB__eastl__allocator_(const eastl::less_cSPColorRGB_ *, const eastl::allocator *);
        map_cSPColorRGB_float_eastl__less_cSPColorRGB__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ erase(eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____, eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____);
        eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ erase(eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____);
        unsigned int erase(const cSPColorRGB *);
        unsigned int count(const cSPColorRGB *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____,eastl::rbtree_iterator_eastl__pair_cSPColorRGB_const__float__eastl__pair_cSPColorRGB_const__float____eastl__pair_cSPColorRGB_const__float____ > equal_range(const cSPColorRGB *);
        float * operator[](const cSPColorRGB *);
        ~map_cSPColorRGB_float_eastl__less_cSPColorRGB__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_cSPColorRGB_float_eastl__less_cSPColorRGB__eastl__allocator_) == 0x1c, "eastl::map_cSPColorRGB_float_eastl__less_cSPColorRGB__eastl__allocator_ size mismatch vs pre-release PDB");
}
