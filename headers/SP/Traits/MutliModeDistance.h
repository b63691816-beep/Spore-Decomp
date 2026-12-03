#pragma once
#include "SP/Traits/DistanceType.h"
#include "SP/Traits/cFeatureVector.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_float_.h"
#include "eastl/vector_eastl__pair_unsigned_int_float__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eas_34fd4723.h"
// Generated from App1.pdb TPI stream - type_index=0x3ef83, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        enum DistanceType;
    }
}
namespace SP {
    namespace Traits {
        class cFeatureVector;
    }
}

namespace SP {
    namespace Traits {
        class MutliModeDistance
        {
        public:
            MutliModeDistance(const SP::Traits::MutliModeDistance *);
            MutliModeDistance();
            SP::Traits::cFeatureVector mTraitCounts;  // 0x0
            SP::Traits::cFeatureVector mInverseDocumentFrequency;  // 0x18
            eastl::vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_float__eastl__allocator___ mTestTuningWeights;  // 0x30
            bool8 mbUseTestWeights;  // 0x44
            SP::Traits::DistanceType mDistanceType;  // 0x48
            void UpdateIdf(bool8, const SP::Traits::cFeatureVector *, unsigned int);
            float operator()(const SP::Traits::cFeatureVector *, const SP::Traits::cFeatureVector *);
            float Manhattan(const SP::Traits::cFeatureVector *, const SP::Traits::cFeatureVector *);
            float SimilarityScaled(const SP::Traits::cFeatureVector *, const SP::Traits::cFeatureVector *);
            float Tf_Idf(const SP::Traits::cFeatureVector *, const SP::Traits::cFeatureVector *);
            float Cosine(const SP::Traits::cFeatureVector *, const SP::Traits::cFeatureVector *);
            ~MutliModeDistance();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(MutliModeDistance) == 0x4c, "SP::Traits::MutliModeDistance size mismatch vs pre-release PDB");
    }
}
