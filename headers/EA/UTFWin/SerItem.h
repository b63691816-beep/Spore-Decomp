#pragma once
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerPropertyInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x20f5, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerTypeInfo;
    }
}

namespace EA {
    namespace UTFWin {
        class SerItem
        {
        public:
            const EA::UTFWin::SerTypeInfo * mpType;  // 0x0
            void * mpBase;  // 0x4
            unsigned int mCount;  // 0x8
            const EA::UTFWin::SerPropertyInfo * FindProperty(EA::UTFWin::SerItem *, const char *, EA::UTFWin::ISerializer *);
            const EA::UTFWin::SerPropertyInfo * FindProperty(EA::UTFWin::SerItem *, unsigned int, EA::UTFWin::ISerializer *);
            void * PropertyAddress(const EA::UTFWin::SerPropertyInfo *);
        };

        static_assert(sizeof(SerItem) == 0xc, "EA::UTFWin::SerItem size mismatch vs pre-release PDB");
    }
}
