#pragma once
namespace EA { namespace Audio { namespace Eapd { class IInputListener; }}}
namespace EA { namespace Audio { namespace Eapd { class IInputRegistry; }}}
namespace EA { namespace Audio { namespace Eapd { class t_inputobject; }}}
// Generated from App1.pdb TPI stream - type_index=0x5bad4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class InputManager
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~InputManager();
                virtual void SetInputRegistry(EA::Audio::Eapd::IInputRegistry *) = 0;
                virtual void SetInputListener(EA::Audio::Eapd::IInputListener *) = 0;
                virtual bool8 UpdateParameter(unsigned int, const char *) = 0;
                virtual bool8 UpdateParameter(unsigned int, float) = 0;
                virtual bool8 SendEvent(unsigned int) = 0;
                virtual bool8 RegisterObject(EA::Audio::Eapd::t_inputobject *) = 0;
                virtual bool8 UnregisterObject(EA::Audio::Eapd::t_inputobject *) = 0;
                InputManager(const EA::Audio::Eapd::InputManager *);
                InputManager();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(InputManager) == 0x4, "EA::Audio::Eapd::InputManager size mismatch vs pre-release PDB");
        }
    }
}
