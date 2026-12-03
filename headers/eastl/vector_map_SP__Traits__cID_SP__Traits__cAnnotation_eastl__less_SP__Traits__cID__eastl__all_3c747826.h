#pragma once
namespace SP { namespace Traits { class cAnnotation; }}
namespace SP { namespace Traits { class cID; }}
namespace eastl { class allocator; }
namespace eastl { class less_SP__Traits__cID_; }
namespace eastl { class pair_SP__Traits__cID_SP__Traits__cAnnotation_; }
#include "eastl/less_SP__Traits__cID_.h"
#include "eastl/map_value_compare_SP__Traits__cID_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eas_d741af64.h"
#include "eastl/pair_SP__Traits__cID_SP__Traits__cAnnotation_.h"
#include "eastl/pair_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation____bool_.h"
#include "eastl/vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ebce, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___ : public eastl::vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_SP__Traits__cID_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__less_SP__Traits__cID___ mCompare;  // 0x10
    public:
        vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___(const eastl::vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___ *);
        vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___(const eastl::less_SP__Traits__cID_ *, const eastl::allocator *);
        vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___(const eastl::allocator *);
        vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___();
        void swap(eastl::vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___ *);
        eastl::less_SP__Traits__cID_ key_comp();
        eastl::map_value_compare_SP__Traits__cID_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__less_SP__Traits__cID___ value_comp();
        eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * insert(eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *, const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *);
        eastl::pair_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation____bool_ insert(const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *);
        unsigned int erase(const SP::Traits::cID *);
        eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * erase(eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *, eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *);
        eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * erase(eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *);
        const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * find(const SP::Traits::cID *) const;
        eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * find(const SP::Traits::cID *);
        unsigned int count(const SP::Traits::cID *);
        const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * lower_bound(const SP::Traits::cID *) const;
        eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * lower_bound(const SP::Traits::cID *);
        const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * upper_bound(const SP::Traits::cID *) const;
        eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * upper_bound(const SP::Traits::cID *);
        eastl::pair<eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ const *,eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ const *> equal_range(const SP::Traits::cID *) const;
        eastl::pair<eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *,eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *> equal_range(const SP::Traits::cID *);
        SP::Traits::cAnnotation * operator[](const SP::Traits::cID *);
        ~vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___) == 0x14, "eastl::vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___ size mismatch vs pre-release PDB");
}
