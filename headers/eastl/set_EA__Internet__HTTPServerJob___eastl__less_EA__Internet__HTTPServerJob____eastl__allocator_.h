#pragma once
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace eastl { class allocator; }
namespace eastl { class less_EA__Internet__HTTPServerJob___; }
#include "eastl/less_EA__Internet__HTTPServerJob___.h"
#include "eastl/rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Interne_d8de5a5c.h"
#include "eastl/rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__In_7f6dcce5.h"
#include "eastl/use_self_EA__Internet__HTTPServerJob___.h"
// Generated from App1.pdb TPI stream - type_index=0x2dac1, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_ : public eastl::rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_
    {
    public:
        set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_(const eastl::set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_ *);
        set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_(const eastl::less_EA__Internet__HTTPServerJob___ *, const eastl::allocator *);
        set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_(const eastl::allocator *);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ erase(eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___, eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ erase(eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___);
        unsigned int erase(EA::Internet::HTTPServerJob * *);
        unsigned int count(EA::Internet::HTTPServerJob * *);
        eastl::pair<eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___,eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ > equal_range(EA::Internet::HTTPServerJob * *);
        ~set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_) == 0x1c, "eastl::set_EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_ size mismatch vs pre-release PDB");
}
