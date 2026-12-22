#pragma once
#include "EA/Trace/LogFilterGroupLevels_KeyLess.h"
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class pair_char_const___const_int_; }
namespace eastl { class rbtree_node_eastl__pair_char_const___const_int___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/pair_char_const___const_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___c_306137e1.h"
#include "eastl/rb_base_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels___525a934f.h"
#include "eastl/rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int_____fa88206a.h"
#include "eastl/rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__co_03897102.h"
#include "eastl/rbtree_node_eastl__pair_char_const___const_int___.h"
#include "eastl/use_first_eastl__pair_char_const___const_int___.h"
// Generated from App1.pdb TPI stream - type_index=0x16609, size=0x24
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
    class rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_ : public eastl::rb_base_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_eastl__use_first_eastl__pair_char_const___const_int____1_eastl__rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0x18
        rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_(const eastl::rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_ *);
        rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_(const EA::Trace::LogFilterGroupLevels_KeyLess *, const EA::Allocator::EASTLCoreAllocator *);
        rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_(const EA::Allocator::EASTLCoreAllocator *);
        ~rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__const___eastl__pair_char_const___const_int__const___ begin() const;
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ begin();
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__const___eastl__pair_char_const___const_int__const___ end() const;
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__const___eastl__pair_char_const___const_int__const___ > rbegin() const;
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__const___eastl__pair_char_const___const_int__const___ > rend() const;
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ > rend();
        void swap(eastl::rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ insert(eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____, const eastl::pair_char_const___const_int_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int_____bool_ insert(const eastl::pair_char_const___const_int_ *);
        void clear();
        void reset();
        void erase(const char * *, const char * *);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ erase(eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____, eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ erase(eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__const___eastl__pair_char_const___const_int__const___ find(const char * *) const;
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ find(const char * *);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__const___eastl__pair_char_const___const_int__const___ lower_bound(const char * *) const;
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ lower_bound(const char * *);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__const___eastl__pair_char_const___const_int__const___ upper_bound(const char * *) const;
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ upper_bound(const char * *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int__const___eastl__pair_char_const___const_int__const___);
    protected:
        eastl::rbtree_node_eastl__pair_char_const___const_int___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_char_const___const_int___ *);
        eastl::rbtree_node_eastl__pair_char_const___const_int___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_char_const___const_int___ *, eastl::rbtree_node_eastl__pair_char_const___const_int___ *);
        eastl::rbtree_node_eastl__pair_char_const___const_int___ * DoCreateNode(const eastl::pair_char_const___const_int_ *);
        eastl::rbtree_node_eastl__pair_char_const___const_int___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_char_const___const_int___ *, eastl::rbtree_node_eastl__pair_char_const___const_int___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_char_const___const_int___ *);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____, const eastl::pair_char_const___const_int_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____, const eastl::pair_char_const___const_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ DoInsertValue(const eastl::pair_char_const___const_int_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int_____bool_ DoInsertValue(const eastl::pair_char_const___const_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_char_const___const_int__eastl__pair_char_const___const_int____eastl__pair_char_const___const_int____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_char_const___const_int___ *, const eastl::pair_char_const___const_int_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_) == 0x24, "eastl::rbtree_char_const___eastl__pair_char_const___const_int__EA__Trace__LogFilterGroupLevels__KeyLess_EA__Allocator__EASTLCoreAllocator_eastl__use_first_eastl__pair_char_const___const_int____1_1_ size mismatch vs pre-release PDB");
}
