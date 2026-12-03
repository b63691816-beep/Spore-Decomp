#pragma once
// Generated from App1.pdb TPI stream - type_index=0x53f3d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class CallstackContext
        {
        public:
            unsigned int mEIP;  // 0x0
            unsigned int mESP;  // 0x4
            unsigned int mEBP;  // 0x8
        };

        static_assert(sizeof(CallstackContext) == 0xc, "EA::Callstack::CallstackContext size mismatch vs pre-release PDB");
    }
}
