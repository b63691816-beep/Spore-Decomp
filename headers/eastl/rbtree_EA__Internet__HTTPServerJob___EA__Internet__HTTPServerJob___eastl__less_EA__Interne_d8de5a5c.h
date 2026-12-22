#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace EA { namespace Internet { class HTTPServerJob; }}
namespace eastl { class less_EA__Internet__HTTPServerJob___; }
namespace eastl { class rbtree_node_EA__Internet__HTTPServerJob___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__Internet__HTTPServerJob___.h"
#include "eastl/pair_eastl__rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___co_e11a904c.h"
#include "eastl/rb_base_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Intern_7895ce3c.h"
#include "eastl/rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__In_7f6dcce5.h"
#include "eastl/rbtree_node_EA__Internet__HTTPServerJob___.h"
#include "eastl/use_self_EA__Internet__HTTPServerJob___.h"
// Generated from App1.pdb TPI stream - type_index=0x2da79, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_ : public eastl::rb_base_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__use_self_EA__Internet__HTTPServerJob____1_eastl__rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_(const eastl::rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_ *);
        rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_(const eastl::less_EA__Internet__HTTPServerJob___ *, const eastl::allocator *);
        rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_(const eastl::allocator *);
        ~rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ begin();
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ > rend();
        void swap(eastl::rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_ *);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ insert(eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___, EA::Internet::HTTPServerJob * *);
        eastl::pair_eastl__rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const____bool_ insert(EA::Internet::HTTPServerJob * *);
        void clear();
        void reset();
        void erase(EA::Internet::HTTPServerJob * *, EA::Internet::HTTPServerJob * *);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ erase(eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___, eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ erase(eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ find(EA::Internet::HTTPServerJob * *);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ lower_bound(EA::Internet::HTTPServerJob * *);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ upper_bound(EA::Internet::HTTPServerJob * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___);
    protected:
        eastl::rbtree_node_EA__Internet__HTTPServerJob___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_EA__Internet__HTTPServerJob___ *);
        eastl::rbtree_node_EA__Internet__HTTPServerJob___ * DoCreateNode(const eastl::rbtree_node_EA__Internet__HTTPServerJob___ *, eastl::rbtree_node_EA__Internet__HTTPServerJob___ *);
        eastl::rbtree_node_EA__Internet__HTTPServerJob___ * DoCreateNode(EA::Internet::HTTPServerJob * *);
        eastl::rbtree_node_EA__Internet__HTTPServerJob___ * DoCopySubtree(const eastl::rbtree_node_EA__Internet__HTTPServerJob___ *, eastl::rbtree_node_EA__Internet__HTTPServerJob___ *);
        void DoNukeSubtree(eastl::rbtree_node_EA__Internet__HTTPServerJob___ *);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ DoInsertValue(eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___, EA::Internet::HTTPServerJob * *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ DoInsertValue(eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___, EA::Internet::HTTPServerJob * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ DoInsertValue(EA::Internet::HTTPServerJob * *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const____bool_ DoInsertValue(EA::Internet::HTTPServerJob * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___const___EA__Internet__HTTPServerJob___const___ DoInsertValueImpl(eastl::rbtree_node_EA__Internet__HTTPServerJob___ *, EA::Internet::HTTPServerJob * *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_) == 0x1c, "eastl::rbtree_EA__Internet__HTTPServerJob___EA__Internet__HTTPServerJob___eastl__less_EA__Internet__HTTPServerJob____eastl__allocator_eastl__use_self_EA__Internet__HTTPServerJob____0_1_ size mismatch vs pre-release PDB");
}
