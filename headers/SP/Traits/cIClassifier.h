#pragma once
namespace SP { namespace Traits { class cAnnotatedFeatureVector; }}
namespace SP { namespace Traits { class cFeatureVector; }}
namespace SP { class cEditorResource; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ec51, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cIClassifier : public EA::RefCountVTemplate_int_
        {
        public:
            virtual unsigned int Class() = 0;
            virtual unsigned int GetVersion() = 0;
            virtual const wchar_t * ClassName() = 0;
            virtual bool8 ExtractTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cFeatureVector *) = 0;
            virtual bool8 DescribeTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cAnnotatedFeatureVector *) = 0;
            bool8 operator==(const SP::Traits::cIClassifier *);
            cIClassifier(const SP::Traits::cIClassifier *);
            cIClassifier();
            virtual ~cIClassifier();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cIClassifier) == 0x8, "SP::Traits::cIClassifier size mismatch vs pre-release PDB");
    }
}
