#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5bc07, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IInternalAllocator
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~IInternalAllocator();
                virtual void * Allocate(unsigned int) = 0;
                virtual void Deallocate(void *) = 0;
                IInternalAllocator(const EA::Audio::Eapd::IInternalAllocator *);
                IInternalAllocator();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IInternalAllocator) == 0x4, "EA::Audio::Eapd::IInternalAllocator size mismatch vs pre-release PDB");
        }
    }
}
