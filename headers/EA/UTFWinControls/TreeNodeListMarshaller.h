#pragma once
#include "EA/UTFWin/SerCustomPropInfo.h"
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x56a98, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class TreeNodeListMarshaller
        {
        public:
            static const unsigned short kShadowedType;  // static const/member (value not captured)
            static const EA::UTFWin::SerCustomPropInfo kCustomPropInfo;  // static const/member (value not captured)
            static bool8 Read(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
            static bool8 Write(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, const EA::UTFWin::SerPropertyInfo *, EA::UTFWin::ISerializer *);
        };

        static_assert(sizeof(TreeNodeListMarshaller) == 0x1, "EA::UTFWinControls::TreeNodeListMarshaller size mismatch vs pre-release PDB");
    }
}
