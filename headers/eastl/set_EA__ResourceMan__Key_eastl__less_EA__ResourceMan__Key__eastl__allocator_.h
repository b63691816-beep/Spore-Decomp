#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class allocator; }
namespace eastl { class less_EA__ResourceMan__Key_; }
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl___fc1f4950.h"
#include "eastl/rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___.h"
#include "eastl/use_self_EA__ResourceMan__Key_.h"
// Generated from App1.pdb TPI stream - type_index=0x22f0c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_ : public eastl::rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_self_EA__ResourceMan__Key__0_1_
    {
    public:
        set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_(const eastl::set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_ *);
        set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_(const eastl::less_EA__ResourceMan__Key_ *, const eastl::allocator *);
        set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ erase(eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___, eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ erase(eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___);
        unsigned int erase(const EA::ResourceMan::Key *);
        unsigned int count(const EA::ResourceMan::Key *);
        eastl::pair<eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___,eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ > equal_range(const EA::ResourceMan::Key *);
        ~set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_) == 0x1c, "eastl::set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_ size mismatch vs pre-release PDB");
}
