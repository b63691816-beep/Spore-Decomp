#pragma once
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedPool.h"
#include "EA/Audio/Eapd/IInternalAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb63, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FixedAllocator_120_ : public EA::Audio::Eapd::FixedPool, public EA::Audio::Eapd::IInternalAllocator
            {
            private:
                static const unsigned int NODE_SIZE;  // static const/member (value not captured)
            public:
                FixedAllocator_120_(const EA::Audio::Eapd::FixedAllocator_120_ *);
                FixedAllocator_120_(const char *);
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                virtual void * Allocate(unsigned int);
                virtual void Deallocate(void *);
                virtual ~FixedAllocator_120_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FixedAllocator_120_) == 0x34, "EA::Audio::Eapd::FixedAllocator_120_ size mismatch vs pre-release PDB");
        }
    }
}
