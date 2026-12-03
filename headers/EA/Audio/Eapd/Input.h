#pragma once
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/InputType.h"
namespace EA { namespace Audio { namespace Eapd { class Callback; }}}
#include "EA/Audio/Eapd/AllocatorMixin.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb48, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            enum InputType;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class t_inputobject;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Input : public EA::Audio::Eapd::AllocatorMixin
            {
            public:
                Input(EA::Audio::Eapd::t_inputobject *);
                ~Input();
                void InitType(EA::Audio::Eapd::InputType);
                bool8 UpdateValue(const char *);
                bool8 UpdateValue(float);
                bool8 SendEvent();
                bool8 RegisterObject(EA::Audio::Eapd::t_inputobject *);
                bool8 UnregisterObject(EA::Audio::Eapd::t_inputobject *);
                bool8 IsUnused();
            protected:
                static EA::Audio::Eapd::Callback::ReturnValue FloatHandler(EA::Audio::Eapd::Callback *);
                static EA::Audio::Eapd::Callback::ReturnValue SymbolHandler(EA::Audio::Eapd::Callback *);
                static EA::Audio::Eapd::Callback::ReturnValue EventHandler(EA::Audio::Eapd::Callback *);
                EA::Audio::Eapd::InputType mType;  // 0x0
                EA::Audio::Eapd::t_inputobject * mpObjects;  // 0x4
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Input) == 0x8, "EA::Audio::Eapd::Input size mismatch vs pre-release PDB");
        }
    }
}
