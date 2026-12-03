#pragma once
#include "eastl/allocator.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_unsigned_int_; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x436d3, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class ?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00 : public eastl::?$rb_base@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00V?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00@2@
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        eastl::allocator mAllocator;  // 0x18
        ?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00(const eastl::?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00 *);
        ?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        ?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00(const eastl::allocator *);
        ~?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
        unsigned int size();
        bool8 empty();
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PBU12@ABU12@ begin();
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ begin();
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PBU12@ABU12@ end();
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ end();
        eastl::?$reverse_iterator@U?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PBU12@ABU12@@eastl@@ rbegin();
        eastl::?$reverse_iterator@U?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@@eastl@@ rbegin();
        eastl::?$reverse_iterator@U?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PBU12@ABU12@@eastl@@ rend();
        eastl::?$reverse_iterator@U?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@@eastl@@ rend();
        void swap(eastl::?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00 *);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ insert(eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@, const eastl::?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@ *);
        eastl::?$pair@U?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@@eastl@@_N insert(const eastl::?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@ *);
        void clear();
        void reset();
        void erase(const unsigned int *, const unsigned int *);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ erase(eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@, eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ erase(eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PBU12@ABU12@ find(const unsigned int *);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ find(const unsigned int *);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PBU12@ABU12@ lower_bound(const unsigned int *);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ lower_bound(const unsigned int *);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PBU12@ABU12@ upper_bound(const unsigned int *);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ upper_bound(const unsigned int *);
        bool8 validate();
        int validate_iterator(eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PBU12@ABU12@);
    protected:
        eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ * DoAllocateNode();
        void DoFreeNode(eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ *);
        eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ * DoCreateNode(const eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ *, eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ *);
        eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ * DoCreateNode(const eastl::?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@ *);
        eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ * DoCopySubtree(const eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ *, eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ *);
        void DoNukeSubtree(eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ *);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ DoInsertValue(eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@, const eastl::?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@ *, eastl::integral_constant_bool_0_);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ DoInsertValue(eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@, const eastl::?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@ *, eastl::integral_constant_bool_1_);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ DoInsertValue(const eastl::?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@ *, eastl::integral_constant_bool_0_);
        eastl::?$pair@U?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@@eastl@@_N DoInsertValue(const eastl::?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@ *, eastl::integral_constant_bool_1_);
        eastl::?$rbtree_iterator@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@PAU12@AAU12@ DoInsertValueImpl(eastl::?$rbtree_node@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@ *, const eastl::?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@ *, bool8);
    public:
        void __dflt_ctor_closure();
        void * __vecDelDtor(unsigned int);
    };

    static_assert(sizeof(?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00) == 0x1c, "eastl::?$rbtree@IU?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@U?$less@I@2@Vallocator@2@U?$use_first@U?$pair@$$CBIU?$ListIterator@PAVcCacheEntry@?A0x302ce1a0@@PAPAV12@AAPAV12@@eastl@@@eastl@@@2@$00$00 size mismatch vs pre-release PDB");
}
