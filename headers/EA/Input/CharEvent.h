#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b068, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class CharEvent
        {
        public:
            unsigned int mId;  // 0x0
            unsigned char mModifierFlags;  // 0x4
            unsigned short mRepeatCount;  // 0x6
        };

        static_assert(sizeof(CharEvent) == 0x8, "EA::Input::CharEvent size mismatch vs pre-release PDB");
    }
}
