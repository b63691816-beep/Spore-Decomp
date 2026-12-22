#pragma once
#include "EA/Allocator/FixedAllocatorBase.h"
// Generated from App1.pdb TPI stream - type_index=0x4f970, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class FixedAllocator_cSPUIShaderProxy_4_ : public EA::Allocator::FixedAllocatorBase
        {
        public:
            FixedAllocator_cSPUIShaderProxy_4_(unsigned int, void *, unsigned int, void * (__near_c *)(unsigned int, void *), void (__near_c *)(void *, void *), void *);
            bool8 Init(unsigned int, void *, unsigned int, void * (__near_c *)(unsigned int, void *), void (__near_c *)(void *, void *), void *);
            ~FixedAllocator_cSPUIShaderProxy_4_();
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FixedAllocator_cSPUIShaderProxy_4_) == 0x20, "EA::Allocator::FixedAllocator_cSPUIShaderProxy_4_ size mismatch vs pre-release PDB");
    }
}
