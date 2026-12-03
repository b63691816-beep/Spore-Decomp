#pragma once
#include "EA/Input/TriggerAction.h"
namespace EA { namespace Input { class TriggerEvent; }}
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x13298, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class ITriggerMap;
    }
}

namespace EA {
    namespace Input {
        class TriggerHook : public eastl::intrusive_list_node
        {
        public:
        enum Flags {
                kFlagNone = 0,
                kFlagModal = 1,
            };
            TriggerHook(EA::Input::ITriggerMap *, void (__near_c *)(EA::Input::TriggerAction, const EA::Input::TriggerEvent *, void *), void *, unsigned int, int, int);
            TriggerHook();
            int mPriority;  // 0x8
            EA::Input::ITriggerMap * mpMap;  // 0xc
            void (__near_c *mpCallback)(EA::Input::TriggerAction, const EA::Input::TriggerEvent *, void *);  // 0x10
            void * mpCallbackContext;  // 0x14
            unsigned char mFlags;  // 0x18
            char mDeviceIndex;  // 0x19
            ~TriggerHook();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TriggerHook) == 0x1c, "EA::Input::TriggerHook size mismatch vs pre-release PDB");
    }
}
