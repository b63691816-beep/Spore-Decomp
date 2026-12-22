#pragma once
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class SerItem; }}
namespace EA { namespace UTFWin { class SerTypeInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x20b4, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerCustomPropInfo;
    }
}

namespace EA {
    namespace UTFWin {
        class SerPropertyInfo
        {
        public:
            const char * name;  // 0x0
            const EA::UTFWin::SerCustomPropInfo * custom;  // 0x4
            unsigned int id;  // 0x8
            unsigned short type;  // 0xc
            int offset;  // 0x10
            unsigned int count;  // 0x14
            unsigned short Type();
            const EA::UTFWin::SerTypeInfo * TypeInfo();
            bool8 IsVariableLength();
            bool8 GetValue(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, EA::UTFWin::ISerializer *);
            bool8 SetValue(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, EA::UTFWin::ISerializer *);
            bool8 Reserve(EA::UTFWin::SerItem *, const EA::UTFWin::SerItem *, unsigned int, EA::UTFWin::ISerializer *, bool8);
        protected:
            static const EA::UTFWin::SerTypeInfo * kSerTypeTable[0];  // static const/member (value not captured)
        };

        static_assert(sizeof(SerPropertyInfo) == 0x18, "EA::UTFWin::SerPropertyInfo size mismatch vs pre-release PDB");
    }
}
