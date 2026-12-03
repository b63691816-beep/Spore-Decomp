#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b06f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class MouseMoveEvent
        {
        public:
            int mX;  // 0x0
            int mY;  // 0x4
            int mDX;  // 0x8
            int mDY;  // 0xc
            unsigned char mModifierFlags;  // 0x10
        };

        static_assert(sizeof(MouseMoveEvent) == 0x14, "EA::Input::MouseMoveEvent size mismatch vs pre-release PDB");
    }
}
