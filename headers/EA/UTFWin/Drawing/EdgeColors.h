#pragma once
#include "EA/RectT_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b43b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        namespace Drawing {
            class EdgeColors : public EA::RectT_unsigned_int_
            {
            public:
                EdgeColors(const EA::UTFWin::Drawing::EdgeColors *);
                EdgeColors(unsigned int, unsigned int, unsigned int, unsigned int);
                EdgeColors();
            };

            static_assert(sizeof(EdgeColors) == 0x10, "EA::UTFWin::Drawing::EdgeColors size mismatch vs pre-release PDB");
        }
    }
}
