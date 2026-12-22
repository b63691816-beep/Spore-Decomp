#pragma once
#include "EA/Audio/Eapd/Allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x5baac, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Allocator;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class StlAllocator
            {
            public:
                StlAllocator(const EA::Audio::Eapd::StlAllocator *);
                StlAllocator(const EA::Audio::Eapd::Allocator *, const char *);
                void * allocate(unsigned int, unsigned int, unsigned int, int);
                void * allocate(unsigned int, int);
                void deallocate(void *, unsigned int);
            private:
                EA::Audio::Eapd::Allocator mAllocator;  // 0x0
            public:
                ~StlAllocator();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(StlAllocator) == 0xc, "EA::Audio::Eapd::StlAllocator size mismatch vs pre-release PDB");
        }
    }
}
