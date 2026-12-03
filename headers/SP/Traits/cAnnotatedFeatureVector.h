#pragma once
#include "SP/Traits/cAnnotation.h"
namespace SP { namespace Traits { class cID; }}
namespace eastl { class pair_SP__Traits__cID_SP__Traits__cAnnotation_; }
#include "eastl/less_SP__Traits__cID_.h"
#include "eastl/pair_SP__Traits__cID_SP__Traits__cAnnotation_.h"
#include "eastl/vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator_.h"
#include "eastl/vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__all_3c747826.h"
// Generated from App1.pdb TPI stream - type_index=0x3eb9a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cAnnotatedFeatureVector
        {
        public:
            cAnnotatedFeatureVector(const SP::Traits::cAnnotatedFeatureVector *);
            cAnnotatedFeatureVector();
            void clear();
            const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * begin();
            const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ * end();
            unsigned int size();
            bool8 empty();
            float add(const SP::Traits::cID *, SP::Traits::cAnnotation);
            void scale(float);
            void normalize();
            eastl::vector_map_SP__Traits__cID_SP__Traits__cAnnotation_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_SP__Traits__cAnnotation__eastl__allocator___ mTraitMap;  // 0x0
            float mfLen;  // 0x14
            ~cAnnotatedFeatureVector();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAnnotatedFeatureVector) == 0x18, "SP::Traits::cAnnotatedFeatureVector size mismatch vs pre-release PDB");
    }
}
