#pragma once
#include "EA/Audio/Eapd/IInternalAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb36, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Allocator : public EA::Audio::Eapd::IInternalAllocator
            {
            public:
                Allocator(const EA::Audio::Eapd::Allocator *);
                Allocator(const EA::Audio::Eapd::Allocator *, const char *);
                Allocator(::EA::Allocator::ICoreAllocator *, const char *);
                Allocator(const char *);
                virtual void * Allocate(unsigned int);
                virtual void Deallocate(void *);
            private:
                ::EA::Allocator::ICoreAllocator * mpCoreAllocator;  // 0x4
                const char * mpName;  // 0x8
            public:
                virtual ~Allocator();
                void __dflt_ctor_closure();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Allocator) == 0xc, "EA::Audio::Eapd::Allocator size mismatch vs pre-release PDB");
        }
    }
}
