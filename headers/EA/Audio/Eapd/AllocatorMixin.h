#pragma once
namespace EA { namespace Audio { namespace Eapd { class IInternalAllocator; }}}
// Generated from App1.pdb TPI stream - type_index=0x5bbdb, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class AllocatorMixin
            {
            public:
                static void * operator new(size_t);
                static void * operator new(size_t, EA::Audio::Eapd::IInternalAllocator *);
                static void operator delete(void *);
                static void operator delete(void *, EA::Audio::Eapd::IInternalAllocator *);
            };

            static_assert(sizeof(AllocatorMixin) == 0x1, "EA::Audio::Eapd::AllocatorMixin size mismatch vs pre-release PDB");
        }
    }
}
