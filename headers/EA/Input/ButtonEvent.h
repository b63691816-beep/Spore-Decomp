#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b06a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class ButtonEvent
        {
        public:
            unsigned int mId;  // 0x0
            float mValue;  // 0x4
            unsigned short mRepeatCount;  // 0x8
        };

        static_assert(sizeof(ButtonEvent) == 0xc, "EA::Input::ButtonEvent size mismatch vs pre-release PDB");
    }
}
