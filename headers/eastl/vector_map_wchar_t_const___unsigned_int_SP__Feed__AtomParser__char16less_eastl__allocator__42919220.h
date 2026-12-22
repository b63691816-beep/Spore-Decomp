#pragma once
#include "SP/Feed/AtomParser_char16less.h"
namespace eastl { class allocator; }
namespace eastl { class pair_wchar_t_const___unsigned_int_; }
#include "eastl/map_value_compare_wchar_t_const___eastl__pair_wchar_t_const___unsigned_int__SP__Feed__Atom_6d48de94.h"
#include "eastl/pair_eastl__pair_wchar_t_const___unsigned_int____bool_.h"
#include "eastl/pair_eastl__pair_wchar_t_const___unsigned_int____eastl__pair_wchar_t_const___unsigned_int____.h"
#include "eastl/pair_wchar_t_const___unsigned_int_.h"
#include "eastl/vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1016f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___ : public eastl::vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_wchar_t_const___eastl__pair_wchar_t_const___unsigned_int__SP__Feed__AtomParser__char16less_ mCompare;  // 0x10
    public:
        vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___(const eastl::vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___ *);
        vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___(const SP::Feed::AtomParser_char16less *, const eastl::allocator *);
        vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___(const eastl::allocator *);
        vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___();
        void swap(eastl::vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___ *);
        SP::Feed::AtomParser_char16less key_comp();
        eastl::map_value_compare_wchar_t_const___eastl__pair_wchar_t_const___unsigned_int__SP__Feed__AtomParser__char16less_ value_comp();
        eastl::pair_wchar_t_const___unsigned_int_ * insert(eastl::pair_wchar_t_const___unsigned_int_ *, const eastl::pair_wchar_t_const___unsigned_int_ *);
        eastl::pair_eastl__pair_wchar_t_const___unsigned_int____bool_ insert(const eastl::pair_wchar_t_const___unsigned_int_ *);
        unsigned int erase(const wchar_t * *);
        eastl::pair_wchar_t_const___unsigned_int_ * erase(eastl::pair_wchar_t_const___unsigned_int_ *, eastl::pair_wchar_t_const___unsigned_int_ *);
        eastl::pair_wchar_t_const___unsigned_int_ * erase(eastl::pair_wchar_t_const___unsigned_int_ *);
        const eastl::pair_wchar_t_const___unsigned_int_ * find(const wchar_t * *) const;
        eastl::pair_wchar_t_const___unsigned_int_ * find(const wchar_t * *);
        unsigned int count(const wchar_t * *);
        const eastl::pair_wchar_t_const___unsigned_int_ * lower_bound(const wchar_t * *) const;
        eastl::pair_wchar_t_const___unsigned_int_ * lower_bound(const wchar_t * *);
        const eastl::pair_wchar_t_const___unsigned_int_ * upper_bound(const wchar_t * *) const;
        eastl::pair_wchar_t_const___unsigned_int_ * upper_bound(const wchar_t * *);
        eastl::pair<eastl::pair_wchar_t_const___unsigned_int_ const *,eastl::pair_wchar_t_const___unsigned_int_ const *> equal_range(const wchar_t * *) const;
        eastl::pair_eastl__pair_wchar_t_const___unsigned_int____eastl__pair_wchar_t_const___unsigned_int____ equal_range(const wchar_t * *);
        unsigned int * operator[](const wchar_t * *);
        ~vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___) == 0x14, "eastl::vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___ size mismatch vs pre-release PDB");
}
