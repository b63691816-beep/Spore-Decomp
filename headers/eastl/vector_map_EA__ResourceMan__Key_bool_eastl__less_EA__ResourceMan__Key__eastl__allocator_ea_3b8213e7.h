#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class allocator; }
namespace eastl { class less_EA__ResourceMan__Key_; }
namespace eastl { class pair_EA__ResourceMan__Key_bool_; }
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_bool__eastl__less__1bac9843.h"
#include "eastl/pair_EA__ResourceMan__Key_bool_.h"
#include "eastl/pair_eastl__pair_EA__ResourceMan__Key_bool____bool_.h"
#include "eastl/pair_eastl__pair_EA__ResourceMan__Key_bool____eastl__pair_EA__ResourceMan__Key_bool____.h"
#include "eastl/vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x174b2, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ : public eastl::vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_bool__eastl__less_EA__ResourceMan__Key___ mCompare;  // 0x10
    public:
        vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___(const eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ *);
        vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___(const eastl::less_EA__ResourceMan__Key_ *, const eastl::allocator *);
        vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___(const eastl::allocator *);
        vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___();
        void swap(eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ *);
        eastl::less_EA__ResourceMan__Key_ key_comp();
        eastl::map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_bool__eastl__less_EA__ResourceMan__Key___ value_comp();
        eastl::pair_EA__ResourceMan__Key_bool_ * insert(eastl::pair_EA__ResourceMan__Key_bool_ *, const eastl::pair_EA__ResourceMan__Key_bool_ *);
        eastl::pair_eastl__pair_EA__ResourceMan__Key_bool____bool_ insert(const eastl::pair_EA__ResourceMan__Key_bool_ *);
        unsigned int erase(const EA::ResourceMan::Key *);
        eastl::pair_EA__ResourceMan__Key_bool_ * erase(eastl::pair_EA__ResourceMan__Key_bool_ *, eastl::pair_EA__ResourceMan__Key_bool_ *);
        eastl::pair_EA__ResourceMan__Key_bool_ * erase(eastl::pair_EA__ResourceMan__Key_bool_ *);
        const eastl::pair_EA__ResourceMan__Key_bool_ * find(const EA::ResourceMan::Key *) const;
        eastl::pair_EA__ResourceMan__Key_bool_ * find(const EA::ResourceMan::Key *);
        unsigned int count(const EA::ResourceMan::Key *);
        const eastl::pair_EA__ResourceMan__Key_bool_ * lower_bound(const EA::ResourceMan::Key *) const;
        eastl::pair_EA__ResourceMan__Key_bool_ * lower_bound(const EA::ResourceMan::Key *);
        const eastl::pair_EA__ResourceMan__Key_bool_ * upper_bound(const EA::ResourceMan::Key *) const;
        eastl::pair_EA__ResourceMan__Key_bool_ * upper_bound(const EA::ResourceMan::Key *);
        eastl::pair<eastl::pair_EA__ResourceMan__Key_bool_ const *,eastl::pair_EA__ResourceMan__Key_bool_ const *> equal_range(const EA::ResourceMan::Key *) const;
        eastl::pair_eastl__pair_EA__ResourceMan__Key_bool____eastl__pair_EA__ResourceMan__Key_bool____ equal_range(const EA::ResourceMan::Key *);
        bool8 * operator[](const EA::ResourceMan::Key *);
        ~vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___) == 0x14, "eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ size mismatch vs pre-release PDB");
}
