#pragma once
#include "EA/Audio/Eapd/Allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb20, size=0x30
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
            class FixedPool
            {
            public:
        class Link
                {
                public:
                    EA::Audio::Eapd::FixedPool::Link * mpNext;  // 0x0
                };
                FixedPool(const EA::Audio::Eapd::FixedPool *);
                FixedPool(const char *);
                ~FixedPool();
                bool8 Init(unsigned int, unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                void * Allocate();
                void Deallocate(void *);
                unsigned int CurrentSize();
                unsigned int PeakSize();
            protected:
                EA::Audio::Eapd::Allocator mInitAllocator;  // 0x0
                EA::Audio::Eapd::Allocator mOverflowAllocator;  // 0xc
                unsigned int mnNodeSize;  // 0x18
                void * mpPoolBegin;  // 0x1c
                void * mpPoolEnd;  // 0x20
                EA::Audio::Eapd::FixedPool::Link * mpHead;  // 0x24
                unsigned int mnCurrentSize;  // 0x28
                unsigned int mnPeakSize;  // 0x2c
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FixedPool) == 0x30, "EA::Audio::Eapd::FixedPool size mismatch vs pre-release PDB");
        }
    }
}
