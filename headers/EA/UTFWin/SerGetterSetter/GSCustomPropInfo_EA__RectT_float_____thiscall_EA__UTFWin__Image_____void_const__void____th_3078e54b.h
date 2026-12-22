#pragma once
#include "EA/UTFWin/SerCustomPropInfo.h"
namespace EA { class RectT_float_; }
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x55a9a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerCustomPropInfo;
    }
}
namespace EA {
    namespace UTFWin {
        class SerTypeInfo;
    }
}

namespace EA {
    namespace UTFWin {
        namespace SerGetterSetter {
            class GSCustomPropInfo_EA__RectT_float_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__RectT_float__const____
            {
            public:
                EA::UTFWin::SerCustomPropInfo mCustomPropInfo;  // 0x0
                EA::RectT_float_ (__thiscall *mpGetter)(void);  // 0xc
                void (__thiscall *mpSetter)(const EA::RectT_float_ *);  // 0x10
                const EA::UTFWin::SerTypeInfo * mpTypeInfo;  // 0x14
            };

            static_assert(sizeof(GSCustomPropInfo_EA__RectT_float_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__RectT_float__const____) == 0x18, "EA::UTFWin::SerGetterSetter::GSCustomPropInfo_EA__RectT_float_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__RectT_float__const____ size mismatch vs pre-release PDB");
        }
    }
}
