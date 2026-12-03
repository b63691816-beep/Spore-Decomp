#pragma once
namespace SP { namespace Traits { class cID; }}
namespace eastl { class pair_SP__Traits__cID_float_; }
#include "eastl/less_SP__Traits__cID_.h"
#include "eastl/pair_SP__Traits__cID_float_.h"
#include "eastl/vector_eastl__pair_SP__Traits__cID_float__eastl__allocator_.h"
#include "eastl/vector_map_SP__Traits__cID_float_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vect_09a15fa2.h"
// Generated from App1.pdb TPI stream - type_index=0x3ec69, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cFeatureVector
        {
        public:
            cFeatureVector(const SP::Traits::cFeatureVector *);
            cFeatureVector();
            void clear();
            const eastl::pair_SP__Traits__cID_float_ * begin();
            const eastl::pair_SP__Traits__cID_float_ * end();
            unsigned int size();
            bool8 empty();
            void assign(const SP::Traits::cFeatureVector *);
            void add(const SP::Traits::cFeatureVector *);
            float add(const SP::Traits::cID *, float);
            void lerpto(const SP::Traits::cFeatureVector *, float);
            void scale(float);
            void normalize();
            void normalize_by_class();
            eastl::vector_map_SP__Traits__cID_float_eastl__less_SP__Traits__cID__eastl__allocator_eastl__vector_eastl__pair_SP__Traits__cID_float__eastl__allocator___ mTraitMap;  // 0x0
            float mfLen;  // 0x14
            ~cFeatureVector();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFeatureVector) == 0x18, "SP::Traits::cFeatureVector size mismatch vs pre-release PDB");
    }
}
