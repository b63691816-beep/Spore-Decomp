#pragma once
namespace EA { namespace UTFWin { class ISerializer; }}
// Generated from App1.pdb TPI stream - type_index=0x55bee, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerializableBase
        {
        public:
            bool8 SerRead(EA::UTFWin::ISerializer *);
            bool8 SerWrite(EA::UTFWin::ISerializer *);
            bool8 SerUpdate();
            static const unsigned int kPropTable;  // static const/member (value not captured)
        };

        static_assert(sizeof(SerializableBase) == 0x1, "EA::UTFWin::SerializableBase size mismatch vs pre-release PDB");
    }
}
