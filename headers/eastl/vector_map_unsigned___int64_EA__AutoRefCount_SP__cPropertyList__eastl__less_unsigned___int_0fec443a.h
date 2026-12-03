#pragma once
namespace EA { class AutoRefCount_SP__cPropertyList_; }
namespace eastl { class allocator; }
namespace eastl { class less_unsigned___int64_; }
namespace eastl { class pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cProp_0ce3ba5f.h"
#include "eastl/pair_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList______bool_.h"
#include "eastl/pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___.h"
#include "eastl/vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4bc5d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___ : public eastl::vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator_
    {
    protected:
        eastl::map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__less_unsigned___int64___ mCompare;  // 0x10
    public:
        vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___(const eastl::vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___ *);
        vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___(const eastl::less_unsigned___int64_ *, const eastl::allocator *);
        vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___(const eastl::allocator *);
        vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___();
        void swap(eastl::vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___ *);
        eastl::less_unsigned___int64_ key_comp();
        eastl::map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__less_unsigned___int64___ value_comp();
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * insert(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        eastl::pair_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList______bool_ insert(const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        unsigned int erase(const uint64 *);
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * erase(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *, eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * erase(eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *);
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * find(const uint64 *) const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * find(const uint64 *);
        unsigned int count(const uint64 *);
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * lower_bound(const uint64 *) const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * lower_bound(const uint64 *);
        const eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * upper_bound(const uint64 *) const;
        eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ * upper_bound(const uint64 *);
        eastl::pair<eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ const *,eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ const *> equal_range(const uint64 *) const;
        eastl::pair<eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *,eastl::pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList___ *> equal_range(const uint64 *);
        EA::AutoRefCount_SP__cPropertyList_ * operator[](const uint64 *);
        ~vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___) == 0x14, "eastl::vector_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_EA__AutoRefCount_SP__cPropertyList____eastl__allocator___ size mismatch vs pre-release PDB");
}
