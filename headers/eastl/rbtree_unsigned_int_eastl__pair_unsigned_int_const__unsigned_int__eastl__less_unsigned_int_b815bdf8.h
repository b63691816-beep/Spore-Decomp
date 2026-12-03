#pragma once
#include "EA/Audio/eastl_tag_audio.h"
#include "eastl/rbtree_node_base.h"
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_const__unsigned_int_; }
namespace eastl { class rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsi_00d5fb79.h"
#include "eastl/pair_unsigned_int_const__unsigned_int_.h"
#include "eastl/rb_base_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_in_bdc44e3f.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_con_824aa65c.h"
#include "eastl/rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_con_d8e56481.h"
#include "eastl/rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___.h"
#include "eastl/reverse_iterator_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__east_f3adb0f9.h"
#include "eastl/use_first_eastl__pair_unsigned_int_const__unsigned_int___.h"
// Generated from App1.pdb TPI stream - type_index=0xa991, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class eastl_tag_audio;
    }
}
namespace eastl {
    class rbtree_node_base;
}

namespace eastl {
    class rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_ : public eastl::rb_base_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_eastl__rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        EA::Audio::eastl_tag_audio mAllocator;  // 0x18
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_(const eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_ *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_(const eastl::less_unsigned_int_ *, const EA::Audio::eastl_tag_audio *);
        rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_(const EA::Audio::eastl_tag_audio *);
        ~rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_();
        EA::Audio::eastl_tag_audio * get_allocator();
        void set_allocator(const EA::Audio::eastl_tag_audio *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int__const___eastl__pair_unsigned_int_const__unsigned_int__const___ begin() const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ begin();
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int__const___eastl__pair_unsigned_int_const__unsigned_int__const___ end() const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int__const___eastl__pair_unsigned_int_const__unsigned_int__const___ > rbegin() const;
        eastl::reverse_iterator_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int______ rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int__const___eastl__pair_unsigned_int_const__unsigned_int__const___ > rend() const;
        eastl::reverse_iterator_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int______ rend();
        void swap(eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ insert(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____, const eastl::pair_unsigned_int_const__unsigned_int_ *);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int_____bool_ insert(const eastl::pair_unsigned_int_const__unsigned_int_ *);
        void clear();
        void reset();
        void erase(const unsigned int *, const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____, eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ erase(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int__const___eastl__pair_unsigned_int_const__unsigned_int__const___ find(const unsigned int *) const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ find(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int__const___eastl__pair_unsigned_int_const__unsigned_int__const___ lower_bound(const unsigned int *) const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ lower_bound(const unsigned int *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int__const___eastl__pair_unsigned_int_const__unsigned_int__const___ upper_bound(const unsigned int *) const;
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ upper_bound(const unsigned int *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int__const___eastl__pair_unsigned_int_const__unsigned_int__const___);
    protected:
        eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ * DoCreateNode(const eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ * DoCreateNode(const eastl::pair_unsigned_int_const__unsigned_int_ *);
        eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ * DoCopySubtree(const eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ *, eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ *);
        void DoNukeSubtree(eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ *);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____, const eastl::pair_unsigned_int_const__unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ DoInsertValue(eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____, const eastl::pair_unsigned_int_const__unsigned_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ DoInsertValue(const eastl::pair_unsigned_int_const__unsigned_int_ *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int_____bool_ DoInsertValue(const eastl::pair_unsigned_int_const__unsigned_int_ *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_eastl__pair_unsigned_int_const__unsigned_int__eastl__pair_unsigned_int_const__unsigned_int____eastl__pair_unsigned_int_const__unsigned_int____ DoInsertValueImpl(eastl::rbtree_node_eastl__pair_unsigned_int_const__unsigned_int___ *, const eastl::pair_unsigned_int_const__unsigned_int_ *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_) == 0x1c, "eastl::rbtree_unsigned_int_eastl__pair_unsigned_int_const__unsigned_int__eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_eastl__use_first_eastl__pair_unsigned_int_const__unsigned_int____1_1_ size mismatch vs pre-release PDB");
}
