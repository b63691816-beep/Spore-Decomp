#pragma once
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x20be, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerCustomPropInfo
        {
        public:
            bool8 (__near_c *mpReader)(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);  // 0x0
            bool8 (__near_c *mpWriter)(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);  // 0x4
            bool8 (__near_c *mpGetType)(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);  // 0x8
        };

        static_assert(sizeof(SerCustomPropInfo) == 0xc, "EA::UTFWin::SerCustomPropInfo size mismatch vs pre-release PDB");
    }
}
