#pragma once
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
#include "EA/RectT_float_.h"
#include "EA/UTFWin/SerGetterSetter/GSAdaptor_EA__RectT_float_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall__f486ba1e.h"
// Generated from App1.pdb TPI stream - type_index=0x55a8b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        namespace SerGetterSetter {
            class Marshaller_EA__RectT_float_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__RectT_float__const____ : public EA::UTFWin::SerGetterSetter::GSAdaptor_EA__RectT_float_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__RectT_float__const____
            {
            public:
                static bool8 Read(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
                static bool8 Write(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
                static bool8 WriteStruct(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
                static bool8 GetType(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            };

            static_assert(sizeof(Marshaller_EA__RectT_float_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__RectT_float__const____) == 0x1, "EA::UTFWin::SerGetterSetter::Marshaller_EA__RectT_float_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__RectT_float__const____ size mismatch vs pre-release PDB");
        }
    }
}
