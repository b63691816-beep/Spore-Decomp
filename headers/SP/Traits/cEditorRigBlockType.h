#pragma once
namespace SP { namespace Traits { class cAnnotatedFeatureVector; }}
namespace SP { namespace Traits { class cFeatureVector; }}
namespace SP { class cEditorResource; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "SP/Traits/cIClassifier.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ec99, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cEditorRigBlockType : public SP::Traits::cIClassifier
        {
        public:
        enum __unnamed {
                kClass = 82477087,
            };
            virtual unsigned int Class();
            virtual unsigned int GetVersion();
            virtual const wchar_t * ClassName();
            virtual bool8 ExtractTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cFeatureVector *);
            virtual bool8 DescribeTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cAnnotatedFeatureVector *);
            cEditorRigBlockType(const SP::Traits::cEditorRigBlockType *);
            cEditorRigBlockType();
            virtual ~cEditorRigBlockType();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEditorRigBlockType) == 0x8, "SP::Traits::cEditorRigBlockType size mismatch vs pre-release PDB");
    }
}
