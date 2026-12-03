#pragma once
#include "EA/UTFWin/SerCustomPropInfo.h"
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x56a0e, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerAliasTypeMarshaller_enum_EA__UTFWinControls__IWinTextEdit__tScrollbarEnabled_unsigned_int_
        {
        public:
            static bool8 Read(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            static bool8 Write(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            static const EA::UTFWin::SerCustomPropInfo kCustomPropInfo;  // static const/member (value not captured)
        };

        static_assert(sizeof(SerAliasTypeMarshaller_enum_EA__UTFWinControls__IWinTextEdit__tScrollbarEnabled_unsigned_int_) == 0x1, "EA::UTFWin::SerAliasTypeMarshaller_enum_EA__UTFWinControls__IWinTextEdit__tScrollbarEnabled_unsigned_int_ size mismatch vs pre-release PDB");
    }
}
