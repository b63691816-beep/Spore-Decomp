#pragma once
namespace EA { namespace UTFWin { class ISerializer; }}
// Generated from App1.pdb TPI stream - type_index=0x20bc, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerPropertyInfo;
    }
}

namespace EA {
    namespace UTFWin {
        class SerTypeInfo
        {
        public:
            unsigned short mType;  // 0x0
            unsigned int mClassId;  // 0x4
            unsigned int mObjectSize;  // 0x8
            const EA::UTFWin::SerPropertyInfo * mpProps;  // 0xc
            unsigned int mPropCount;  // 0x10
            bool8 (__near_c *mpRead)(void *, EA::UTFWin::ISerializer *);  // 0x14
            bool8 (__near_c *mpWrite)(void *, EA::UTFWin::ISerializer *);  // 0x18
            void (__near_c *mpUpdate)(void *);  // 0x1c
        };

        static_assert(sizeof(SerTypeInfo) == 0x20, "EA::UTFWin::SerTypeInfo size mismatch vs pre-release PDB");
    }
}
