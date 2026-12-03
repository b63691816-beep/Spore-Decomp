#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1e39, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class DrawParams
        {
        public:
            unsigned int mState;  // 0x0
            unsigned int mPartIndex;  // 0x4
            unsigned int mFillColor;  // 0x8
            unsigned int mShadeColor;  // 0xc
            DrawParams(unsigned int, unsigned int, unsigned int, unsigned int);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(DrawParams) == 0x10, "EA::UTFWin::DrawParams size mismatch vs pre-release PDB");
    }
}
