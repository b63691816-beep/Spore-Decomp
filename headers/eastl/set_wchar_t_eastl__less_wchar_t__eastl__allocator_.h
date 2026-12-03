#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_wchar_t_; }
#include "eastl/less_wchar_t_.h"
#include "eastl/rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___.h"
#include "eastl/rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_.h"
#include "eastl/use_self_wchar_t_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f2a1, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_wchar_t_eastl__less_wchar_t__eastl__allocator_ : public eastl::rbtree_wchar_t_wchar_t_eastl__less_wchar_t__eastl__allocator_eastl__use_self_wchar_t__0_1_
    {
    public:
        set_wchar_t_eastl__less_wchar_t__eastl__allocator_(const eastl::set_wchar_t_eastl__less_wchar_t__eastl__allocator_ *);
        set_wchar_t_eastl__less_wchar_t__eastl__allocator_(const eastl::less_wchar_t_ *, const eastl::allocator *);
        set_wchar_t_eastl__less_wchar_t__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ erase(eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___, eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___);
        eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ erase(eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___);
        unsigned int erase(const wchar_t *);
        unsigned int count(const wchar_t *);
        eastl::pair<eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___,eastl::rbtree_iterator_wchar_t_wchar_t_const___wchar_t_const___ > equal_range(const wchar_t *);
        ~set_wchar_t_eastl__less_wchar_t__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_wchar_t_eastl__less_wchar_t__eastl__allocator_) == 0x1c, "eastl::set_wchar_t_eastl__less_wchar_t__eastl__allocator_ size mismatch vs pre-release PDB");
}
