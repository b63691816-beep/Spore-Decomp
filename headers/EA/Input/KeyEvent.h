#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b066, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class KeyEvent
        {
        public:
            unsigned int mId;  // 0x0
            unsigned char mModifierFlags;  // 0x4
            bool8 mbDepressed;  // 0x5
            unsigned short mRepeatCount;  // 0x6
        };

        static_assert(sizeof(KeyEvent) == 0x8, "EA::Input::KeyEvent size mismatch vs pre-release PDB");
    }
}
