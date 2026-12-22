#pragma once
namespace eastl { class allocator; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class less_eastl__basic_string_wchar_t_eastl__allocator___; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/pair_eastl__basic_string_wchar_t_eastl__allocator____bool_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xffd5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___ : public eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator_
    {
    protected:
        eastl::less_eastl__basic_string_wchar_t_eastl__allocator___ mCompare;  // 0x10
    public:
        vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___(const eastl::vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___ *);
        vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___(const eastl::less_eastl__basic_string_wchar_t_eastl__allocator___ *, const eastl::allocator *);
        vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___(const eastl::allocator *);
        vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___();
        void swap(eastl::vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___ *);
        eastl::less_eastl__basic_string_wchar_t_eastl__allocator___ key_comp();
        eastl::less_eastl__basic_string_wchar_t_eastl__allocator___ value_comp();
        eastl::basic_string_wchar_t_eastl__allocator_ * insert(eastl::basic_string_wchar_t_eastl__allocator_ *, const eastl::basic_string_wchar_t_eastl__allocator_ *);
        eastl::pair_eastl__basic_string_wchar_t_eastl__allocator____bool_ insert(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        unsigned int erase(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        eastl::basic_string_wchar_t_eastl__allocator_ * erase(eastl::basic_string_wchar_t_eastl__allocator_ *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        eastl::basic_string_wchar_t_eastl__allocator_ * erase(eastl::basic_string_wchar_t_eastl__allocator_ *);
        const eastl::basic_string_wchar_t_eastl__allocator_ * find(const eastl::basic_string_wchar_t_eastl__allocator_ *) const;
        eastl::basic_string_wchar_t_eastl__allocator_ * find(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        unsigned int count(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        const eastl::basic_string_wchar_t_eastl__allocator_ * lower_bound(const eastl::basic_string_wchar_t_eastl__allocator_ *) const;
        eastl::basic_string_wchar_t_eastl__allocator_ * lower_bound(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        const eastl::basic_string_wchar_t_eastl__allocator_ * upper_bound(const eastl::basic_string_wchar_t_eastl__allocator_ *) const;
        eastl::basic_string_wchar_t_eastl__allocator_ * upper_bound(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        eastl::pair<eastl::basic_string_wchar_t_eastl__allocator_ const *,eastl::basic_string_wchar_t_eastl__allocator_ const *> equal_range(const eastl::basic_string_wchar_t_eastl__allocator_ *) const;
        eastl::pair<eastl::basic_string_wchar_t_eastl__allocator_ *,eastl::basic_string_wchar_t_eastl__allocator_ *> equal_range(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        ~vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___) == 0x14, "eastl::vector_set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_eastl__vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__allocator___ size mismatch vs pre-release PDB");
}
