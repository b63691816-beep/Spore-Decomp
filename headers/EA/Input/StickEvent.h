#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b06b, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class StickEvent
        {
        public:
            unsigned int mId;  // 0x0
            float mValue;  // 0x4
            unsigned short mRepeatCount;  // 0x8
        };

        static_assert(sizeof(StickEvent) == 0xc, "EA::Input::StickEvent size mismatch vs pre-release PDB");
    }
}
