#pragma once
namespace EA { namespace Allocator { class FixedAllocator_cSPUIShaderProxy_4_; }}
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Allocator/FixedAllocator_cSPUIShaderProxy_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x4f984, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class CoreAllocatorFixed_cSPUIShaderProxy_ : public EA::Allocator::ICoreAllocator
        {
        public:
            static const unsigned int kAlignment;  // static const/member (value not captured)
            CoreAllocatorFixed_cSPUIShaderProxy_(const EA::Allocator::CoreAllocatorFixed_cSPUIShaderProxy_ *);
            CoreAllocatorFixed_cSPUIShaderProxy_(EA::Allocator::FixedAllocator_cSPUIShaderProxy_4_ *);
            EA::Allocator::FixedAllocator_cSPUIShaderProxy_4_ * GetAllocator();
            void SetAllocator(EA::Allocator::FixedAllocator_cSPUIShaderProxy_4_ *);
            virtual void * Alloc(unsigned int, const char *, unsigned int, unsigned int, unsigned int);
            virtual void * Alloc(unsigned int, const char *, unsigned int);
            virtual void Free(void *, unsigned int);
        protected:
            EA::Allocator::FixedAllocator_cSPUIShaderProxy_4_ * mpFixedAllocator;  // 0x4
        public:
            virtual ~CoreAllocatorFixed_cSPUIShaderProxy_();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CoreAllocatorFixed_cSPUIShaderProxy_) == 0x8, "EA::Allocator::CoreAllocatorFixed_cSPUIShaderProxy_ size mismatch vs pre-release PDB");
    }
}
