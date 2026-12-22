#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace EA { namespace ResourceMan { class DatabaseDirectoryFiles; }}
namespace eastl { class less_EA__ResourceMan__DatabaseDirectoryFiles___; }
namespace eastl { class rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__ResourceMan__DatabaseDirectoryFiles___.h"
#include "eastl/pair_eastl__rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__Dat_f2cd34f2.h"
#include "eastl/rb_base_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles__2f14e906.h"
#include "eastl/rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirecto_382bb2a5.h"
#include "eastl/rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___.h"
#include "eastl/use_self_EA__ResourceMan__DatabaseDirectoryFiles___.h"
// Generated from App1.pdb TPI stream - type_index=0x41a9e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_ : public eastl::rb_base_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____1_eastl__rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_(const eastl::rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_ *);
        rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_(const eastl::less_EA__ResourceMan__DatabaseDirectoryFiles___ *, const eastl::allocator *);
        rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_(const eastl::allocator *);
        ~rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ begin();
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ > rend();
        void swap(eastl::rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_ *);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ insert(eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___, EA::ResourceMan::DatabaseDirectoryFiles * *);
        eastl::pair_eastl__rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const____bool_ insert(EA::ResourceMan::DatabaseDirectoryFiles * *);
        void clear();
        void reset();
        void erase(EA::ResourceMan::DatabaseDirectoryFiles * *, EA::ResourceMan::DatabaseDirectoryFiles * *);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ erase(eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___, eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ erase(eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ find(EA::ResourceMan::DatabaseDirectoryFiles * *);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ lower_bound(EA::ResourceMan::DatabaseDirectoryFiles * *);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ upper_bound(EA::ResourceMan::DatabaseDirectoryFiles * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___);
    protected:
        eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ *);
        eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ * DoCreateNode(const eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ *, eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ *);
        eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ * DoCreateNode(EA::ResourceMan::DatabaseDirectoryFiles * *);
        eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ * DoCopySubtree(const eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ *, eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ *);
        void DoNukeSubtree(eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ *);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ DoInsertValue(eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___, EA::ResourceMan::DatabaseDirectoryFiles * *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ DoInsertValue(eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___, EA::ResourceMan::DatabaseDirectoryFiles * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ DoInsertValue(EA::ResourceMan::DatabaseDirectoryFiles * *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const____bool_ DoInsertValue(EA::ResourceMan::DatabaseDirectoryFiles * *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___const___EA__ResourceMan__DatabaseDirectoryFiles___const___ DoInsertValueImpl(eastl::rbtree_node_EA__ResourceMan__DatabaseDirectoryFiles___ *, EA::ResourceMan::DatabaseDirectoryFiles * *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_) == 0x1c, "eastl::rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___eastl__less_EA__ResourceMan__DatabaseDirectoryFiles____eastl__allocator_eastl__use_self_EA__ResourceMan__DatabaseDirectoryFiles____0_1_ size mismatch vs pre-release PDB");
}
