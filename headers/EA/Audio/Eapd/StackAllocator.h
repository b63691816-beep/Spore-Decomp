#pragma once
#include "EA/Audio/Eapd/Allocator.h"
#include "EA/Audio/Eapd/IInternalAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x5babe, size=0x2c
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
            class StackAllocator : public EA::Audio::Eapd::IInternalAllocator
            {
            public:
                StackAllocator(const EA::Audio::Eapd::StackAllocator *);
                StackAllocator(const char *);
                virtual ~StackAllocator();
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                virtual void * Allocate(unsigned int);
                virtual void Deallocate(void *);
                unsigned int CurrentSize();
                unsigned int PeakSize();
            protected:
                EA::Audio::Eapd::Allocator mInitAllocator;  // 0x4
                EA::Audio::Eapd::Allocator mOverflowAllocator;  // 0x10
                void * mpStackBegin;  // 0x1c
                void * mpStackEnd;  // 0x20
                void * mpHead;  // 0x24
                unsigned int mnCurrentSize;  // 0x28
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(StackAllocator) == 0x2c, "EA::Audio::Eapd::StackAllocator size mismatch vs pre-release PDB");
        }
    }
}
