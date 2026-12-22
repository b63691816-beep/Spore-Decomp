#pragma once
namespace EA { class AutoRefCount_SP__cMaterialInfo_; }
namespace eastl { class allocator; }
namespace eastl { class less_int_; }
namespace eastl { class pair_int_EA__AutoRefCount_SP__cMaterialInfo___; }
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "eastl/less_int_.h"
#include "eastl/map_value_compare_int_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__less_int___.h"
#include "eastl/pair_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo______eastl__pair_int_EA__AutoRefCo_cfd5e850.h"
#include "eastl/pair_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____const___eastl__pair_int_EA__Aut_c9c2db9f.h"
#include "eastl/pair_int_EA__AutoRefCount_SP__cMaterialInfo___.h"
#include "eastl/vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x362fb, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___ : public eastl::vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator_
    {
    protected:
        eastl::map_value_compare_int_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__less_int___ mCompare;  // 0x10
    public:
        vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___(const eastl::vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___ *);
        vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___(const eastl::less_int_ *, const eastl::allocator *);
        vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___(const eastl::allocator *);
        vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___();
        void swap(eastl::vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___ *);
        eastl::less_int_ key_comp();
        eastl::map_value_compare_int_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__less_int___ value_comp();
        eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * insert(eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *, const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *);
        eastl::pair<eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *,bool> insert(const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *);
        unsigned int erase(const int *);
        eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * erase(eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *, eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *);
        eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * erase(eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *);
        const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * find(const int *) const;
        eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * find(const int *);
        unsigned int count(const int *);
        const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * lower_bound(const int *) const;
        eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * lower_bound(const int *);
        const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * upper_bound(const int *) const;
        eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ * upper_bound(const int *);
        eastl::pair_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____const___eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____const___ equal_range(const int *) const;
        eastl::pair_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo______eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo______ equal_range(const int *);
        EA::AutoRefCount_SP__cMaterialInfo_ * operator[](const int *);
        ~vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___) == 0x14, "eastl::vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator___ size mismatch vs pre-release PDB");
}
