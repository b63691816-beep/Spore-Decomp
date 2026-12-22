#pragma once
#include "cSPUIPosseItem.h"
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_cSPUIPosseItem__cControlValue_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_value_compare_unsigned_int_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eas_32da9aa0.h"
#include "eastl/pair_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue____bool_.h"
#include "eastl/pair_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue____eastl__pair_unsigned_int_cS_9552def0.h"
#include "eastl/pair_unsigned_int_cSPUIPosseItem__cControlValue_.h"
#include "eastl/vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b986, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___ : public eastl::vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__less_unsigned_int___ mCompare;  // 0x10
    public:
        vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___(const eastl::vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___ *);
        vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___(const eastl::allocator *);
        vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___();
        void swap(eastl::vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___ *);
        eastl::less_unsigned_int_ key_comp();
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__less_unsigned_int___ value_comp();
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * insert(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        eastl::pair_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue____bool_ insert(const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        unsigned int erase(const unsigned int *);
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * erase(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *, eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * erase(eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ *);
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * find(const unsigned int *) const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * find(const unsigned int *);
        unsigned int count(const unsigned int *);
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * lower_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * lower_bound(const unsigned int *);
        const eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * upper_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ * upper_bound(const unsigned int *);
        eastl::pair<eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ const *,eastl::pair_unsigned_int_cSPUIPosseItem__cControlValue_ const *> equal_range(const unsigned int *) const;
        eastl::pair_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue____eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue____ equal_range(const unsigned int *);
        cSPUIPosseItem::cControlValue * operator[](const unsigned int *);
        ~vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___) == 0x14, "eastl::vector_map_unsigned_int_cSPUIPosseItem__cControlValue_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_cSPUIPosseItem__cControlValue__eastl__allocator___ size mismatch vs pre-release PDB");
}
