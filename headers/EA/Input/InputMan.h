#pragma once
#include "EA/Input/DeviceType.h"
#include "EA/Input/Controller.h"
#include "EA/Input/Keyboard.h"
#include "EA/Input/Mouse.h"
namespace EA { namespace Input { class Device; }}
namespace EA { namespace Input { class DeviceInfo; }}
namespace EA { namespace Input { class Event; }}
// Generated from App1.pdb TPI stream - type_index=0x2191, size=0x37c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class Controller;
    }
}
namespace EA {
    namespace Input {
        class Keyboard;
    }
}
namespace EA {
    namespace Input {
        class Mouse;
    }
}
class IDirectInput8W;
class IDirectInputDevice8W;

namespace EA {
    namespace Input {
        class InputMan
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum Option {
                kOptionNone = 0,
                kOptionNoiseThreshold = 1,
                kOptionBinaryThreshold = 2,
                kOptionAutoSamplingRateMS = 3,
                kOptionLogLevel = 4,
            };
            InputMan(const EA::Input::InputMan *);
            InputMan();
            virtual ~InputMan();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void SetOption(int, float);
            virtual unsigned int EnumerateDevices(EA::Input::DeviceInfo *, unsigned int);
            virtual EA::Input::Device * GetDevice(EA::Input::DeviceType, unsigned int);
            virtual void ReleaseDevice(EA::Input::Device *);
            typedef void (*__fptr_ret1_RegisterDeviceChangeCallback)(EA::Input::Device *, bool8, void *);
            virtual __fptr_ret1_RegisterDeviceChangeCallback RegisterDeviceChangeCallback(void (__near_c *)(EA::Input::Device *, bool8, void *), bool8, void *);
            virtual void GenerateDeviceChange(EA::Input::Device *, bool8);
            typedef void (*__fptr_ret2_RegisterPollCompletionCallback)(EA::Input::InputMan *, void *);
            virtual __fptr_ret2_RegisterPollCompletionCallback RegisterPollCompletionCallback(void (__near_c *)(EA::Input::InputMan *, void *), bool8, void *);
            virtual void PollDevices();
            typedef void (*__fptr_ret3_RegisterEventCallback)(const EA::Input::Event *, void *);
            virtual __fptr_ret3_RegisterEventCallback RegisterEventCallback(unsigned int, void (__near_c *)(const EA::Input::Event *, void *), void *);
            virtual void GenerateEvent(const EA::Input::Event *);
        protected:
            void GetControllerDeviceInfo(unsigned int, EA::Input::DeviceInfo *);
            bool8 ProcessDirectInputControllerValue(EA::Input::Controller *, unsigned int, float, bool8, unsigned int);
            void UpdateControllerState(unsigned int);
            void (__near_c *mpDeviceChangeCallback)(EA::Input::Device *, bool8, void *);  // 0x4
            void * mpDeviceChangeCallbackContext;  // 0x8
            void (__near_c *mpPollCompletionCallback)(EA::Input::InputMan *, void *);  // 0xc
            void * mpPollCompletionCallbackContext;  // 0x10
            void (__near_c *mpEventCallback)(const EA::Input::Event *, void *);  // 0x14
            void * mpEventCallbackContext;  // 0x18
            unsigned int mnEventCallbackDeviceTypeMask;  // 0x1c
            bool8 mbInitialized;  // 0x20
            float mfNoiseThreshold;  // 0x24
            float mfBinaryThreshold;  // 0x28
            float mfAutomaticPollingRateMS;  // 0x2c
            int mnLogLevel;  // 0x30
            EA::Input::Controller mController[4];  // 0x34  (was [768] in PDB dump: dim was bytes, sizeof(EA::Input::Controller)=192)
            EA::Input::Keyboard mKeyboard;  // 0x334
            EA::Input::Mouse mMouse;  // 0x344
            static int DIEnumDevicesCallback(const DIDEVICEINSTANCEW *, void *);
            IDirectInput8W * mpDI;  // 0x364
            unsigned int mnDIEnumCount;  // 0x368
            IDirectInputDevice8W * mpDIEnumControllers[4];  // 0x36c  (was [16] in PDB dump: dim was bytes, sizeof(IDirectInputDevice8W *)=4)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(InputMan) == 0x37c, "EA::Input::InputMan size mismatch vs pre-release PDB");
    }
}
