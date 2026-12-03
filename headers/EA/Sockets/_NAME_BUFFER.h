#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55346, size=0x12
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class _NAME_BUFFER
        {
        public:
            unsigned char name[16];  // 0x0
            unsigned char name_num;  // 0x10
            unsigned char name_flags;  // 0x11
        };

        static_assert(sizeof(_NAME_BUFFER) == 0x12, "EA::Sockets::_NAME_BUFFER size mismatch vs pre-release PDB");
    }
}
