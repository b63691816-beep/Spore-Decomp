#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1698, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Drawing {
        class Vertex2D
        {
        public:
            float x;  // 0x0
            float y;  // 0x4
            unsigned int c;  // 0x8
            float u;  // 0xc
            float v;  // 0x10
            Vertex2D(float, float, const unsigned int, float, float);
            Vertex2D();
            void Assign(float, float, const unsigned int, float, float);
        };

        static_assert(sizeof(Vertex2D) == 0x14, "EA::Drawing::Vertex2D size mismatch vs pre-release PDB");
    }
}
