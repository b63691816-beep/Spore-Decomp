#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_int_; }
namespace eastl { class pair_int_const__nRaster__cRasterInfoInternal_; }
namespace eastl { class rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pa_3e331e61.h"
#include "eastl/pair_int_const__nRaster__cRasterInfoInternal_.h"
#include "eastl/rb_base_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__u_5b1b1689.h"
#include "eastl/rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const_44b94f5c.h"
#include "eastl/rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___.h"
#include "eastl/use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal___.h"
// Generated from App1.pdb TPI stream - type_index=0x4e571, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_ : public eastl::rb_base_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_eastl__rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_(const eastl::rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_ *);
        rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_(const eastl::less_int_ *, const eastl::allocator *);
        rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_(const eastl::allocator *);
        ~rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ begin();
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ > rend();
        void swap(eastl::rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ insert(eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____, const eastl::pair_int_const__nRaster__cRasterInfoInternal_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal_____bool_ insert(const eastl::pair_int_const__nRaster__cRasterInfoInternal_ *);
        void clear();
        void reset();
        void erase(const int *, const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ erase(eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____, eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ erase(eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ find(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ lower_bound(const int *);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ upper_bound(const int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator<eastl::pair_int_const__nRaster__cRasterInfoInternal_,eastl::pair_int_const__nRaster__cRasterInfoInternal_ const *,eastl::pair_int_const__nRaster__cRasterInfoInternal_ const &>);
    protected:
        eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ *);
        eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ *, eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ *);
        eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ * DoCreateNode(const eastl::pair_int_const__nRaster__cRasterInfoInternal_ *);
        eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ *, eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ *);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____, const eastl::pair_int_const__nRaster__cRasterInfoInternal_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____, const eastl::pair_int_const__nRaster__cRasterInfoInternal_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ DoInsertValue(const eastl::pair_int_const__nRaster__cRasterInfoInternal_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal_____bool_ DoInsertValue(const eastl::pair_int_const__nRaster__cRasterInfoInternal_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__pair_int_const__nRaster__cRasterInfoInternal____eastl__pair_int_const__nRaster__cRasterInfoInternal____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_int_const__nRaster__cRasterInfoInternal___ *, const eastl::pair_int_const__nRaster__cRasterInfoInternal_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_) == 0x1c, "eastl::rbtree_int_eastl__pair_int_const__nRaster__cRasterInfoInternal__eastl__less_int__eastl__allocator_eastl__use_first_eastl__pair_int_const__nRaster__cRasterInfoInternal____1_1_ size mismatch vs pre-release PDB");
}
