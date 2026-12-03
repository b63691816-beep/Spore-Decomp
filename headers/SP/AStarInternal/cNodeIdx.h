#pragma once
// Generated from App1.pdb TPI stream - type_index=0xcebd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace AStarInternal {
        union cNodeIdx
        {
        public:
            unsigned int col : 8;   // 0x0
            unsigned int row : 8;   // 0x0
            unsigned int flag : 1;  // 0x0
            unsigned int face : 15; // 0x0
            unsigned int _u;  // 0x0
            bool8 operator==(SP::AStarInternal::cNodeIdx);
        };

        static_assert(sizeof(cNodeIdx) == 0x4, "SP::AStarInternal::cNodeIdx size mismatch vs pre-release PDB");
    }
}
