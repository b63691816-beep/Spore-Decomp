#pragma once
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/Allocator.h"
#include "EA/Audio/Eapd/StandardInputManager.h"
namespace EA { namespace Audio { namespace Eapd { class Callback; }}}
namespace EA { namespace Audio { namespace Eapd { class Group; }}}
namespace EA { namespace Audio { namespace Eapd { class InputManager; }}}
namespace EA { namespace Audio { namespace Eapd { class _atom; }}}
#include "EA/Audio/Eapd/AllocatorMixin.h"
#include "EA/Audio/Eapd/hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__Group___eastl__hash_EA__Audio__Eapd__Sym_ba8b8154.h"
#include "eastl/equal_to_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_EA__Audio__Eapd__Symbol_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ba97, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Allocator;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class StandardInputManager;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _glist;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Instance : public EA::Audio::Eapd::AllocatorMixin
            {
            public:
                Instance(const EA::Audio::Eapd::Instance *);
                Instance(EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::_glist *, unsigned int);
                ~Instance();
                unsigned int GetHandle();
                EA::Audio::Eapd::Symbol GetPatch();
                EA::Audio::Eapd::Symbol GetLocation();
                EA::Audio::Eapd::InputManager * GetInputManager();
                EA::Audio::Eapd::Group * GetGroup(EA::Audio::Eapd::Symbol);
                EA::Audio::Eapd::Group * CreateGroup(EA::Audio::Eapd::Symbol, int, EA::Audio::Eapd::_atom *);
                void ReleaseGroup(EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Group *);
                void SetBusy(bool8);
                bool8 IsBusy();
                void Pause(bool8);
            private:
                static EA::Audio::Eapd::Callback::ReturnValue PauseHandler(EA::Audio::Eapd::Callback *);
                EA::Audio::Eapd::Allocator mAllocator;  // 0x0
                EA::Audio::Eapd::hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__Group___eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol___ mGroupMap;  // 0xc
                EA::Audio::Eapd::StandardInputManager mInputManager;  // 0x34
                unsigned int mHandle;  // 0x6c
                EA::Audio::Eapd::_glist * mpCanvas;  // 0x70
                bool8 mbBusy;  // 0x74
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Instance) == 0x78, "EA::Audio::Eapd::Instance size mismatch vs pre-release PDB");
        }
    }
}
