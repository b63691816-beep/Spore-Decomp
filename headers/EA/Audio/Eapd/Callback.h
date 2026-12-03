#pragma once
#include "EA/Audio/Eapd/_atom.h"
#include "EA/Audio/Eapd/AllocatorMixin.h"
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb89, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _atom;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Callback : public EA::Audio::Eapd::AllocatorMixin, public eastl::intrusive_list_node
            {
            public:
        enum ReturnValue {
                    CALLBACK_FREE = 0,
                    CALLBACK_REPEAT = 1,
                };
                EA::Audio::Eapd::Callback::ReturnValue (__near_c *handler)(EA::Audio::Eapd::Callback *);  // 0x8
                void * pOwner;  // 0xc
                EA::Audio::Eapd::_atom atom;  // 0x10
                Callback();
                ~Callback();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Callback) == 0x1c, "EA::Audio::Eapd::Callback size mismatch vs pre-release PDB");
        }
    }
}
