#pragma once
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/Allocator.h"
namespace EA { namespace Audio { namespace Eapd { class Callback; }}}
namespace EA { namespace Audio { namespace Eapd { class intrusive_list_EA__Audio__Eapd__Callback_; }}}
#include "EA/Audio/Eapd/FixedAllocator_28_.h"
#include "EA/Audio/Eapd/intrusive_list_EA__Audio__Eapd__Callback_.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__E_e90a18ea.h"
// Generated from App1.pdb TPI stream - type_index=0x5c501, size=0x54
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
            class CallbackManager
            {
            public:
                CallbackManager(const EA::Audio::Eapd::CallbackManager *);
                CallbackManager();
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                bool8 Shutdown();
                unsigned int CurrentSize();
                unsigned int PeakSize();
                void Update();
                EA::Audio::Eapd::Callback * CreateUpdateCallback(void *, EA::Audio::Eapd::Callback::ReturnValue (__near_c *)(EA::Audio::Eapd::Callback *));
                void ReleaseCallback(EA::Audio::Eapd::Callback *);
                void ReleaseByOwner(void *);
            private:
                eastl::intrusive_list_iterator_EA__Audio__Eapd__Callback_EA__Audio__Eapd__Callback___EA__Audio__Eapd__Callback___ InternalRelease(EA::Audio::Eapd::Callback *);
                void ReleaseByOwnerFromList(void *, EA::Audio::Eapd::intrusive_list_EA__Audio__Eapd__Callback_ *);
                EA::Audio::Eapd::Allocator mAllocator;  // 0x0
                EA::Audio::Eapd::FixedAllocator_28_ mFixedAllocator;  // 0xc
                void * mpCallbackPool;  // 0x40
                EA::Audio::Eapd::intrusive_list_EA__Audio__Eapd__Callback_ mCurrentCallbacks;  // 0x44
                EA::Audio::Eapd::intrusive_list_EA__Audio__Eapd__Callback_ mNextCallbacks;  // 0x4c
            public:
                ~CallbackManager();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(CallbackManager) == 0x54, "EA::Audio::Eapd::CallbackManager size mismatch vs pre-release PDB");
        }
    }
}
