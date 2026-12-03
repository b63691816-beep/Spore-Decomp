#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class allocator; }
namespace eastl { class less_EA__ResourceMan__Key_; }
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key_.h"
#include "eastl/rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key___cc76024c.h"
#include "eastl/rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__pair__04e3fa63.h"
#include "eastl/use_first_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key___.h"
// Generated from App1.pdb TPI stream - type_index=0x38284, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_ : public eastl::rbtree_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__use_first_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____1_1_
    {
    public:
        map_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_(const eastl::map_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_ *);
        map_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_(const eastl::less_EA__ResourceMan__Key_ *, const eastl::allocator *);
        map_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____ erase(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____, eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____);
        eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____ erase(eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____);
        unsigned int erase(const EA::ResourceMan::Key *);
        unsigned int count(const EA::ResourceMan::Key *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____,eastl::rbtree_iterator_eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key__eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____eastl__pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key____ > equal_range(const EA::ResourceMan::Key *);
        EA::ResourceMan::Key * operator[](const EA::ResourceMan::Key *);
        ~map_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_) == 0x1c, "eastl::map_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_ size mismatch vs pre-release PDB");
}
