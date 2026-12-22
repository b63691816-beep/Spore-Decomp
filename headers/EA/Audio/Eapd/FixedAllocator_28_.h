#pragma once
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedPool.h"
#include "EA/Audio/Eapd/IInternalAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb71, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FixedAllocator_28_ : public EA::Audio::Eapd::FixedPool, public EA::Audio::Eapd::IInternalAllocator
            {
            private:
                static const unsigned int NODE_SIZE;  // static const/member (value not captured)
            public:
                FixedAllocator_28_(const EA::Audio::Eapd::FixedAllocator_28_ *);
                FixedAllocator_28_(const char *);
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                virtual void * Allocate(unsigned int);
                virtual void Deallocate(void *);
                virtual ~FixedAllocator_28_();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FixedAllocator_28_) == 0x34, "EA::Audio::Eapd::FixedAllocator_28_ size mismatch vs pre-release PDB");
        }
    }
}
