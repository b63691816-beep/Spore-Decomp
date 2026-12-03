#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c178, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cViableArea
        {
        public:
            cViableArea();
            bool8 bInit;  // 0x0
            char face;  // 0x1
            short minRow;  // 0x2
            short maxRow;  // 0x4
            short minCol;  // 0x6
            short maxCol;  // 0x8
            int area;  // 0xc
            unsigned char borderFlags[5];  // 0x10
        };

        static_assert(sizeof(cViableArea) == 0x18, "SP::nProcLevelGen::cViableArea size mismatch vs pre-release PDB");
    }
}
