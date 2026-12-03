#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c8b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Rectangle
        {
        public:
            float mLeft;  // 0x0
            float mTop;  // 0x4
            float mRight;  // 0x8
            float mBottom;  // 0xc
            Rectangle(float, float, float, float);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(Rectangle) == 0x10, "EA::Text::Rectangle size mismatch vs pre-release PDB");
    }
}
