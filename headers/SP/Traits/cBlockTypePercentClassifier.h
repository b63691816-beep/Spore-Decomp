#pragma once
namespace SP { namespace Traits { class cAnnotatedFeatureVector; }}
namespace SP { namespace Traits { class cFeatureVector; }}
namespace SP { class cEditorResource; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "SP/Traits/cIClassifier.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ec89, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cBlockTypePercentClassifier : public SP::Traits::cIClassifier
        {
        public:
        enum __unnamed {
                kClass = 32972421,
            };
            virtual unsigned int Class();
            virtual unsigned int GetVersion();
            virtual const wchar_t * ClassName();
            virtual bool8 ExtractTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cFeatureVector *);
            virtual bool8 DescribeTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cAnnotatedFeatureVector *);
            cBlockTypePercentClassifier(const SP::Traits::cBlockTypePercentClassifier *);
            cBlockTypePercentClassifier();
            virtual ~cBlockTypePercentClassifier();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cBlockTypePercentClassifier) == 0x8, "SP::Traits::cBlockTypePercentClassifier size mismatch vs pre-release PDB");
    }
}
