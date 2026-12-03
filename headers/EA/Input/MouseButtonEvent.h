#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b06d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class MouseButtonEvent
        {
        public:
            unsigned int mId;  // 0x0
            bool8 mbDepressed;  // 0x4
            int mX;  // 0x8
            int mY;  // 0xc
            unsigned char mModifierFlags;  // 0x10
        };

        static_assert(sizeof(MouseButtonEvent) == 0x14, "EA::Input::MouseButtonEvent size mismatch vs pre-release PDB");
    }
}
