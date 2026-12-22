#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_wchar_t_; }
namespace eastl { class pair_wchar_t_const__unsigned_short_; }
namespace eastl { class rbtree_node_eastl__pair_wchar_t_const__unsigned_short___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_wchar_t_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_1f726147.h"
#include "eastl/pair_wchar_t_const__unsigned_short_.h"
#include "eastl/rb_base_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__eastl__use_a0555b7d.h"
#include "eastl/rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsi_308c8441.h"
#include "eastl/rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsi_ee68e630.h"
#include "eastl/rbtree_node_eastl__pair_wchar_t_const__unsigned_short___.h"
#include "eastl/use_first_eastl__pair_wchar_t_const__unsigned_short___.h"
// Generated from App1.pdb TPI stream - type_index=0x16bbf, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator;
    }
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_ : public eastl::rb_base_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_eastl__rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0x18
        rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_(const eastl::rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_ *);
        rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_(const eastl::less_wchar_t_ *, const EA::Allocator::EASTLCoreAllocator *);
        rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_(const EA::Allocator::EASTLCoreAllocator *);
        ~rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___ begin() const;
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ begin();
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___ end() const;
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___ > rbegin() const;
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___ > rend() const;
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ > rend();
        void swap(eastl::rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ insert(eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____, const eastl::pair_wchar_t_const__unsigned_short_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short_____bool_ insert(const eastl::pair_wchar_t_const__unsigned_short_ *);
        void clear();
        void reset();
        void erase(const wchar_t *, const wchar_t *);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ erase(eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____, eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ erase(eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___ find(const wchar_t *) const;
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ find(const wchar_t *);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___ lower_bound(const wchar_t *) const;
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ lower_bound(const wchar_t *);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___ upper_bound(const wchar_t *) const;
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ upper_bound(const wchar_t *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short__const___eastl__pair_wchar_t_const__unsigned_short__const___);
    protected:
        eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ *);
        eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ *, eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ *);
        eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ * DoCreateNode(const eastl::pair_wchar_t_const__unsigned_short_ *);
        eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ *, eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ *);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____, const eastl::pair_wchar_t_const__unsigned_short_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____, const eastl::pair_wchar_t_const__unsigned_short_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ DoInsertValue(const eastl::pair_wchar_t_const__unsigned_short_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short_____bool_ DoInsertValue(const eastl::pair_wchar_t_const__unsigned_short_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_wchar_t_const__unsigned_short__eastl__pair_wchar_t_const__unsigned_short____eastl__pair_wchar_t_const__unsigned_short____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_wchar_t_const__unsigned_short___ *, const eastl::pair_wchar_t_const__unsigned_short_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_) == 0x24, "eastl::rbtree_wchar_t_eastl__pair_wchar_t_const__unsigned_short__eastl__less_wchar_t__EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_wchar_t_const__unsigned_short____1_1_ size mismatch vs pre-release PDB");
}
