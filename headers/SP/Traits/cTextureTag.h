#pragma once
namespace SP { namespace Traits { class cAnnotatedFeatureVector; }}
namespace SP { namespace Traits { class cFeatureVector; }}
namespace SP { class cEditorResource; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "SP/Traits/cIClassifier.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocato_606cf1cd.h"
#include "eastl/vector_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__e_f26a8d71.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_map_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__al_bf0d6c13.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ed7f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cTextureTag : public SP::Traits::cIClassifier
        {
        public:
        enum __unnamed {
                kClass = 92484420,
            };
            virtual unsigned int Class();
            virtual unsigned int GetVersion();
            virtual const wchar_t * ClassName();
            virtual bool8 ExtractTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cFeatureVector *);
            virtual bool8 DescribeTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cAnnotatedFeatureVector *);
            eastl::vector_map_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator____eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator______eastl__allocator___ mTagsMap;  // 0x8
            cTextureTag(const SP::Traits::cTextureTag *);
            cTextureTag();
            virtual ~cTextureTag();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cTextureTag) == 0x1c, "SP::Traits::cTextureTag size mismatch vs pre-release PDB");
    }
}
