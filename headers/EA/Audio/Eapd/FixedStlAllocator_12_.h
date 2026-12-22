#pragma once
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedPool.h"
// Generated from App1.pdb TPI stream - type_index=0x5c8ab, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FixedStlAllocator_12_ : public EA::Audio::Eapd::FixedPool
            {
            private:
                static const unsigned int NODE_SIZE;  // static const/member (value not captured)
            public:
                FixedStlAllocator_12_(const EA::Audio::Eapd::FixedStlAllocator_12_ *);
                FixedStlAllocator_12_(const char *);
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                void * allocate(unsigned int, unsigned int, unsigned int, int);
                void * allocate(unsigned int, int);
                void deallocate(void *, unsigned int);
                ~FixedStlAllocator_12_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FixedStlAllocator_12_) == 0x30, "EA::Audio::Eapd::FixedStlAllocator_12_ size mismatch vs pre-release PDB");
        }
    }
}
