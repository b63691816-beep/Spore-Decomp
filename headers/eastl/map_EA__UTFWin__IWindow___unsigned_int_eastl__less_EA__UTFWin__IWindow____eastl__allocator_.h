#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class allocator; }
namespace eastl { class less_EA__UTFWin__IWindow___; }
namespace eastl { class pair_EA__UTFWin__IWindow___const_unsigned_int_; }
#include "eastl/less_EA__UTFWin__IWindow___.h"
#include "eastl/pair_EA__UTFWin__IWindow___const_unsigned_int_.h"
#include "eastl/rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl___2a36acaf.h"
// Generated from App1.pdb TPI stream - type_index=0x3b03e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_ : public eastl::rbtree_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___const_unsigned_int__eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__use_first_eastl__pair_EA__UTFWin__IWindow___const_unsigned_int____1_1_
    {
    public:
        map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_(const eastl::map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_ *);
        map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_(const eastl::less_EA__UTFWin__IWindow___ *, const eastl::allocator *);
        map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> erase(eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>, eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>);
        eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> erase(eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>);
        unsigned int erase(EA::UTFWin::IWindow * *);
        unsigned int count(EA::UTFWin::IWindow * *);
        eastl::pair<eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &>,eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ const &> > equal_range(EA::UTFWin::IWindow * *) const;
        eastl::pair<eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &>,eastl::rbtree_iterator<eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ *,eastl::pair_EA__UTFWin__IWindow___const_unsigned_int_ &> > equal_range(EA::UTFWin::IWindow * *);
        unsigned int * operator[](EA::UTFWin::IWindow * *);
        ~map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_) == 0x1c, "eastl::map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_ size mismatch vs pre-release PDB");
}
