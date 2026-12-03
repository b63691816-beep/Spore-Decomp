#pragma once
#include "SP/Traits/DistanceType.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { namespace Traits { class cAnnotatedFeatureVector; }}
namespace SP { namespace Traits { class cFeatureVector; }}
namespace SP { namespace Traits { class cID; }}
namespace eastl { class vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_float__eastl__allocator___; }
#include "EA/COM/IUnknown32.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_float_.h"
#include "eastl/vector_eastl__pair_unsigned_int_float__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eas_34fd4723.h"
// Generated from App1.pdb TPI stream - type_index=0x3eed0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cIMatchTuning : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual bool8 GetTraitVector(const EA::ResourceMan::Key *, SP::Traits::cFeatureVector *) = 0;
            virtual const wchar_t * GetClassNameForTrait(const SP::Traits::cID *) = 0;
            virtual const wchar_t * GetClassName(unsigned int) = 0;
            virtual bool8 DescribeResource(const EA::ResourceMan::Key *, SP::Traits::cAnnotatedFeatureVector *) = 0;
            virtual void SetDistanceFunc(SP::Traits::DistanceType) = 0;
            virtual void SetTestWeights(const eastl::vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_float__eastl__allocator___ *) = 0;
            virtual void GetTuningWeights(eastl::vector_map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_float__eastl__allocator___ *) = 0;
            virtual void UseTestWeights(bool8) = 0;
            virtual bool8 TunningWeightsEnabled() = 0;
            cIMatchTuning(const SP::Traits::cIMatchTuning *);
            cIMatchTuning();
            virtual ~cIMatchTuning();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cIMatchTuning) == 0x4, "SP::Traits::cIMatchTuning size mismatch vs pre-release PDB");
    }
}
