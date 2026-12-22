#pragma once
namespace SP { namespace Traits { class cAnnotatedFeatureVector; }}
namespace SP { namespace Traits { class cFeatureVector; }}
namespace SP { class cEditorResource; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "SP/Traits/cIClassifier.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ecbc, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "eastl/equal_to_SP__Traits__cRigBlockTag__BlockKey_.h"
#include "eastl/hash_map_SP__Traits__cRigBlockTag__BlockKey_eastl__vector_set_unsigned_int_eastl__less_uns_cc6c9af7.h"
#include "SP/Traits/cRigBlockTag_BlockKeyHash.h"
#include "SP/Traits/cRigBlockTag_BlockKey.h"
namespace SP {
namespace Traits {
class cRigBlockTag : public SP::Traits::cIClassifier
        {
        public:
        enum __unnamed {
                kClass = 82575037,
            };
            typedef SP::Traits::cRigBlockTag_BlockKeyHash BlockKeyHash;

            typedef SP::Traits::cRigBlockTag_BlockKey BlockKey;

            virtual unsigned int Class();
            virtual unsigned int GetVersion();
            virtual const wchar_t * ClassName();
            virtual bool8 ExtractTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cFeatureVector *);
            virtual bool8 DescribeTraits(const SP::cEditorResource *, const eastl::vector_float_eastl__sp_vector_allocator_ *, SP::Traits::cAnnotatedFeatureVector *);
            eastl::hash_map_SP__Traits__cRigBlockTag__BlockKey_eastl__vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator____SP__Traits__cRigBlockTag__BlockKeyHash_eastl__equal_to_SP__Traits__cRigBlockTag__BlockKey__eastl__allocator_0_ mTagsMap;  // 0x8
            cRigBlockTag(const SP::Traits::cRigBlockTag *);
            cRigBlockTag();
            virtual ~cRigBlockTag();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cRigBlockTag) == 0x28, "SP::Traits::cRigBlockTag size mismatch vs pre-release PDB");
    }
}
