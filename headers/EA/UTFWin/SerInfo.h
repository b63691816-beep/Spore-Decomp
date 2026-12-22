#pragma once
#include "EA/UTFWin/SerItem.h"
// Generated from App1.pdb TPI stream - type_index=0x2097, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerInfo : public EA::UTFWin::SerItem
        {
        public:
            unsigned int mClassId;  // 0xc
        };

        static_assert(sizeof(SerInfo) == 0x10, "EA::UTFWin::SerInfo size mismatch vs pre-release PDB");
    }
}
