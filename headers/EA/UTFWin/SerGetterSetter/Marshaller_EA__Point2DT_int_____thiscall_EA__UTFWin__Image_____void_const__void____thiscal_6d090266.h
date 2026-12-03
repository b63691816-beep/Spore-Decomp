#pragma once
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
#include "EA/Point2DT_int_.h"
#include "EA/UTFWin/SerGetterSetter/GSAdaptor_EA__Point2DT_int_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_0e70fcf1.h"
// Generated from App1.pdb TPI stream - type_index=0x55a96, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        namespace SerGetterSetter {
            class Marshaller_EA__Point2DT_int_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__Point2DT_int__const____ : public EA::UTFWin::SerGetterSetter::GSAdaptor_EA__Point2DT_int_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__Point2DT_int__const____
            {
            public:
                static bool8 Read(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
                static bool8 Write(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
                static bool8 WriteStruct(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
                static bool8 GetType(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            };

            static_assert(sizeof(Marshaller_EA__Point2DT_int_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__Point2DT_int__const____) == 0x1, "EA::UTFWin::SerGetterSetter::Marshaller_EA__Point2DT_int_____thiscall_EA__UTFWin__Image_____void_const__void____thiscall_EA__UTFWin__Image_____EA__Point2DT_int__const____ size mismatch vs pre-release PDB");
        }
    }
}
