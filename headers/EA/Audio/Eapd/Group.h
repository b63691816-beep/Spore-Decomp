#pragma once
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
namespace EA { namespace Audio { namespace Eapd { class _atom; }}}
#include "EA/Audio/Eapd/AllocatorMixin.h"
#include "EA/Audio/Eapd/vector_EA__Audio__Eapd__Symbol_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ba53, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Group : public EA::Audio::Eapd::AllocatorMixin
            {
            public:
                Group(const EA::Audio::Eapd::Group *);
                Group(EA::Audio::Eapd::Allocator *);
                bool8 Init(EA::Audio::Eapd::Symbol, int, EA::Audio::Eapd::_atom *);
                unsigned int GetSize();
                EA::Audio::Eapd::Symbol GetSample(unsigned int);
                EA::Audio::Eapd::Symbol GetLocation();
            private:
                EA::Audio::Eapd::vector_EA__Audio__Eapd__Symbol_ mSamples;  // 0x0
                EA::Audio::Eapd::Symbol mLocation;  // 0x18
            public:
                ~Group();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Group) == 0x20, "EA::Audio::Eapd::Group size mismatch vs pre-release PDB");
        }
    }
}
