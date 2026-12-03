#pragma once
// Generated from App1.pdb TPI stream - type_index=0x131b5, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class TriggerHook;
    }
}

namespace EA {
    namespace Input {
        class TriggerEvent
        {
        public:
            EA::Input::TriggerHook * mpReceiver;  // 0x0
            unsigned int mTriggerCode;  // 0x4
            unsigned int mGroupCode;  // 0x8
            unsigned int mInputCode;  // 0xc
            float mInputValue;  // 0x10
            char mDeviceType;  // 0x14
            char mDeviceIndex;  // 0x15
            unsigned short mModifiers;  // 0x16
            unsigned short mbNested;  // 0x18
        };

        static_assert(sizeof(TriggerEvent) == 0x1c, "EA::Input::TriggerEvent size mismatch vs pre-release PDB");
    }
}
