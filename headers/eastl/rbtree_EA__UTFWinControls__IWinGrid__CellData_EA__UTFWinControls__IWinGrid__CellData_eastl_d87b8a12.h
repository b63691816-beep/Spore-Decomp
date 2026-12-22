#pragma once
#include "EA/UTFWinControls/IWinGrid.h"
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_EA__UTFWinControls__IWinGrid__CellData_; }
namespace eastl { class rbtree_node_EA__UTFWinControls__IWinGrid__CellData_; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__UTFWinControls__IWinGrid__CellData_.h"
#include "eastl/pair_eastl__rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWi_620f53e0.h"
#include "eastl/rb_base_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_east_4f47bbad.h"
#include "eastl/rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellD_c1166a40.h"
#include "eastl/rbtree_node_EA__UTFWinControls__IWinGrid__CellData_.h"
#include "eastl/use_self_EA__UTFWinControls__IWinGrid__CellData_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d827, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_ : public eastl::rb_base_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__1_eastl__rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_(const eastl::rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_ *);
        rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_(const eastl::less_EA__UTFWinControls__IWinGrid__CellData_ *, const eastl::allocator *);
        rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_(const eastl::allocator *);
        ~rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ begin();
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ > rend();
        void swap(eastl::rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_ *);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ insert(eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___, const EA::UTFWinControls::IWinGrid::CellData *);
        eastl::pair_eastl__rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const____bool_ insert(const EA::UTFWinControls::IWinGrid::CellData *);
        void clear();
        void reset();
        void erase(const EA::UTFWinControls::IWinGrid::CellData *, const EA::UTFWinControls::IWinGrid::CellData *);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ erase(eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___, eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ erase(eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ find(const EA::UTFWinControls::IWinGrid::CellData *);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ lower_bound(const EA::UTFWinControls::IWinGrid::CellData *);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ upper_bound(const EA::UTFWinControls::IWinGrid::CellData *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___);
    protected:
        eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ *);
        eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ * DoCreateNode(const eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ *, eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ *);
        eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ * DoCreateNode(const EA::UTFWinControls::IWinGrid::CellData *);
        eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ * DoCopySubtree(const eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ *, eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ *);
        void DoNukeSubtree(eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ *);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ DoInsertValue(eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___, const EA::UTFWinControls::IWinGrid::CellData *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ DoInsertValue(eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___, const EA::UTFWinControls::IWinGrid::CellData *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ DoInsertValue(const EA::UTFWinControls::IWinGrid::CellData *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const____bool_ DoInsertValue(const EA::UTFWinControls::IWinGrid::CellData *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_const___EA__UTFWinControls__IWinGrid__CellData_const___ DoInsertValueImpl(eastl::rbtree_node_EA__UTFWinControls__IWinGrid__CellData_ *, const EA::UTFWinControls::IWinGrid::CellData *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_) == 0x1c, "eastl::rbtree_EA__UTFWinControls__IWinGrid__CellData_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_eastl__use_self_EA__UTFWinControls__IWinGrid__CellData__0_1_ size mismatch vs pre-release PDB");
}
