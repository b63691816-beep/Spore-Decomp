#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cResourceHandle; }
namespace eastl { class allocator; }
namespace eastl { class less_SP__cResourceHandle___; }
#include "eastl/less_SP__cResourceHandle___.h"
#include "eastl/pair_SP__cResourceHandle___const_EA__ResourceMan__Key_.h"
#include "eastl/rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__0aac1a2b.h"
#include "eastl/rbtree_iterator_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__pair__20c4d478.h"
#include "eastl/use_first_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key___.h"
// Generated from App1.pdb TPI stream - type_index=0x18f0e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_ : public eastl::rbtree_SP__cResourceHandle___eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__less_SP__cResourceHandle____eastl__allocator_eastl__use_first_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____1_1_
    {
    public:
        map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_(const eastl::map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_ *);
        map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_(const eastl::less_SP__cResourceHandle___ *, const eastl::allocator *);
        map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____ erase(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____, eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____);
        eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____ erase(eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____);
        unsigned int erase(SP::cResourceHandle * *);
        unsigned int count(SP::cResourceHandle * *);
        eastl::pair<eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____,eastl::rbtree_iterator_eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key__eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____eastl__pair_SP__cResourceHandle___const_EA__ResourceMan__Key____ > equal_range(SP::cResourceHandle * *);
        EA::ResourceMan::Key * operator[](SP::cResourceHandle * *);
        ~map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_) == 0x1c, "eastl::map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_ size mismatch vs pre-release PDB");
}
