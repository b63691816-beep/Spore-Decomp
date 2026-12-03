#pragma once
namespace SP { namespace Traits { class cIClassifier; }}
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigne_b572da3b.h"
// Generated from App1.pdb TPI stream - type_index=0x3efe3, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cClassifierFactory
        {
        public:
            cClassifierFactory(const SP::Traits::cClassifierFactory *);
            cClassifierFactory();
            bool8 Init();
            bool8 CreateClassifier(unsigned int, SP::Traits::cIClassifier * *);
        private:
            eastl::vector_map_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator___ mFactoryFunctionMap;  // 0x0
        public:
            ~cClassifierFactory();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cClassifierFactory) == 0x14, "SP::Traits::cClassifierFactory size mismatch vs pre-release PDB");
    }
}
