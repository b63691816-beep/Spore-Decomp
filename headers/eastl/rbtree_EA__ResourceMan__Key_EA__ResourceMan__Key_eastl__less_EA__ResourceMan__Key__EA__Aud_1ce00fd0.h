#pragma once
#include "EA/Audio/eastl_tag_audio.h"
#include "eastl/rbtree_node_base.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class less_EA__ResourceMan__Key_; }
namespace eastl { class rbtree_node_EA__ResourceMan__Key_; }
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/pair_eastl__rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__Resource_e4da1890.h"
#include "eastl/rb_base_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__6ff7de40.h"
#include "eastl/rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___.h"
#include "eastl/rbtree_node_EA__ResourceMan__Key_.h"
#include "eastl/use_self_EA__ResourceMan__Key_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b205, size=0x1c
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
    class rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_ : public eastl::rb_base_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__use_self_EA__ResourceMan__Key__1_eastl__rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1___
    {
    public:
        static const unsigned int kKeyAlignment;  // static const/member (value not captured)
        static const unsigned int kKeyAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kValueAlignment;  // static const/member (value not captured)
        static const unsigned int kValueAlignmentOffset;  // static const/member (value not captured)
        eastl::rbtree_node_base mAnchor;  // 0x4
        unsigned int mnSize;  // 0x14
        EA::Audio::eastl_tag_audio mAllocator;  // 0x18
        rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_(const eastl::rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_ *);
        rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_(const eastl::less_EA__ResourceMan__Key_ *, const EA::Audio::eastl_tag_audio *);
        rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_(const EA::Audio::eastl_tag_audio *);
        ~rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_();
        EA::Audio::eastl_tag_audio * get_allocator();
        void set_allocator(const EA::Audio::eastl_tag_audio *);
        unsigned int size();
        bool8 empty();
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ begin();
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ end();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ > rbegin();
        eastl::reverse_iterator<eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ > rend();
        void swap(eastl::rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_ *);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ insert(eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___, const EA::ResourceMan::Key *);
        eastl::pair_eastl__rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const____bool_ insert(const EA::ResourceMan::Key *);
        void clear();
        void reset();
        void erase(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ erase(eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___, eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ erase(eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ find(const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ lower_bound(const EA::ResourceMan::Key *);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ upper_bound(const EA::ResourceMan::Key *);
        bool8 validate();
        int validate_iterator(eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___);
    protected:
        eastl::rbtree_node_EA__ResourceMan__Key_ * DoAllocateNode();
        void DoFreeNode(eastl::rbtree_node_EA__ResourceMan__Key_ *);
        eastl::rbtree_node_EA__ResourceMan__Key_ * DoCreateNode(const eastl::rbtree_node_EA__ResourceMan__Key_ *, eastl::rbtree_node_EA__ResourceMan__Key_ *);
        eastl::rbtree_node_EA__ResourceMan__Key_ * DoCreateNode(const EA::ResourceMan::Key *);
        eastl::rbtree_node_EA__ResourceMan__Key_ * DoCopySubtree(const eastl::rbtree_node_EA__ResourceMan__Key_ *, eastl::rbtree_node_EA__ResourceMan__Key_ *);
        void DoNukeSubtree(eastl::rbtree_node_EA__ResourceMan__Key_ *);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ DoInsertValue(eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___, const EA::ResourceMan::Key *, eastl::integral_constant_bool_0_);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ DoInsertValue(eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___, const EA::ResourceMan::Key *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ DoInsertValue(const EA::ResourceMan::Key *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const____bool_ DoInsertValue(const EA::ResourceMan::Key *, eastl::integral_constant_bool_1_);
        eastl::rbtree_iterator_EA__ResourceMan__Key_EA__ResourceMan__Key_const___EA__ResourceMan__Key_const___ DoInsertValueImpl(eastl::rbtree_node_EA__ResourceMan__Key_ *, const EA::ResourceMan::Key *, bool8);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_) == 0x1c, "eastl::rbtree_EA__ResourceMan__Key_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__EA__Audio__eastl_tag_audio_eastl__use_self_EA__ResourceMan__Key__0_1_ size mismatch vs pre-release PDB");
}
