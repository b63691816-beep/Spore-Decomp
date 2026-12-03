#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class allocator; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class less_EA__ResourceMan__Key_; }
namespace eastl { class pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_eastl__basic_strin_f56e065d.h"
#include "eastl/pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl_0a753a52.h"
// Generated from App1.pdb TPI stream - type_index=0x4fac9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___ : public eastl::vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_
    {
    protected:
        eastl::map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__less_EA__ResourceMan__Key___ mCompare;  // 0x10
    public:
        vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___(const eastl::vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___ *);
        vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___(const eastl::less_EA__ResourceMan__Key_ *, const eastl::allocator *);
        vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___(const eastl::allocator *);
        vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___();
        void swap(eastl::vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___ *);
        eastl::less_EA__ResourceMan__Key_ key_comp();
        eastl::map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__less_EA__ResourceMan__Key___ value_comp();
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * insert(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        eastl::pair<eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *,bool> insert(const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        unsigned int erase(const EA::ResourceMan::Key *);
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * erase(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * erase(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * find(const EA::ResourceMan::Key *) const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * find(const EA::ResourceMan::Key *);
        unsigned int count(const EA::ResourceMan::Key *);
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * lower_bound(const EA::ResourceMan::Key *) const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * lower_bound(const EA::ResourceMan::Key *);
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * upper_bound(const EA::ResourceMan::Key *) const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * upper_bound(const EA::ResourceMan::Key *);
        eastl::pair<eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ const *,eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ const *> equal_range(const EA::ResourceMan::Key *) const;
        eastl::pair<eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *,eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *> equal_range(const EA::ResourceMan::Key *);
        eastl::basic_string_char_eastl__allocator_ * operator[](const EA::ResourceMan::Key *);
        ~vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___) == 0x14, "eastl::vector_map_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator__eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator___ size mismatch vs pre-release PDB");
}
