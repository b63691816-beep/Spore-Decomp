#pragma once
#include "EA/UTFWin/SerCustomPropInfo.h"
#include "EA/UTFWin/SerTypeInfo.h"
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x55ed1, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerAutoRefCountMarshaller_EA__UTFWinControls__IScrollbarDrawable_
        {
        public:
            static bool8 Read(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            static bool8 Write(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            static bool8 GetFieldInfo(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            static const EA::UTFWin::SerTypeInfo kTypeInfo;  // static const/member (value not captured)
            static const EA::UTFWin::SerCustomPropInfo kCustomPropInfo;  // static const/member (value not captured)
        };

        static_assert(sizeof(SerAutoRefCountMarshaller_EA__UTFWinControls__IScrollbarDrawable_) == 0x1, "EA::UTFWin::SerAutoRefCountMarshaller_EA__UTFWinControls__IScrollbarDrawable_ size mismatch vs pre-release PDB");
    }
}
