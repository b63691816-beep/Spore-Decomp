#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5b446, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IInputListener
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~IInputListener();
                virtual bool8 UpdateParameter(unsigned int, const char *) = 0;
                virtual bool8 UpdateParameter(unsigned int, float) = 0;
                virtual bool8 SendEvent(unsigned int) = 0;
                IInputListener(const EA::Audio::Eapd::IInputListener *);
                IInputListener();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IInputListener) == 0x4, "EA::Audio::Eapd::IInputListener size mismatch vs pre-release PDB");
        }
    }
}
