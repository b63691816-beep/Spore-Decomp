#pragma once
#include "eastl/vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector2Template_float_0__eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned___int64_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x23ff8, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cFilterChainDesc
        {
        public:
            eastl::vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_ mFilters;  // 0x0
            eastl::vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_ mTempBuffers;  // 0x10
            eastl::vector_float_eastl__sp_vector_allocator_ mFloatParams;  // 0x20
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mVector3Params;  // 0x30
            eastl::vector_rw__math__fpu__Vector2Template_float_0__eastl__sp_vector_allocator_ mVector2Params;  // 0x40
            eastl::vector_unsigned___int64_eastl__sp_vector_allocator_ mResIDParams;  // 0x50
            cFilterChainDesc(const EA::Swarm::cFilterChainDesc *);
            cFilterChainDesc();
            ~cFilterChainDesc();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFilterChainDesc) == 0x60, "EA::Swarm::cFilterChainDesc size mismatch vs pre-release PDB");
    }
}
