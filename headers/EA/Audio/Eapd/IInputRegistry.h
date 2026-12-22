#pragma once
#include "EA/Audio/Eapd/InputType.h"
// Generated from App1.pdb TPI stream - type_index=0x5b437, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IInputRegistry
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~IInputRegistry();
                virtual bool8 RegisterInput(EA::Audio::Eapd::InputType, unsigned int, const char *) = 0;
                virtual bool8 UnregisterInput(EA::Audio::Eapd::InputType, unsigned int, const char *) = 0;
                IInputRegistry(const EA::Audio::Eapd::IInputRegistry *);
                IInputRegistry();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IInputRegistry) == 0x4, "EA::Audio::Eapd::IInputRegistry size mismatch vs pre-release PDB");
        }
    }
}
