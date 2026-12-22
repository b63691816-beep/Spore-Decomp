#pragma once
#include "EA/Dasm/InstructionType.h"
// Generated from App1.pdb TPI stream - type_index=0x53f89, size=0x1f0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Dasm {
        enum InstructionType;
    }
}

namespace EA {
    namespace Dasm {
        class DasmData
        {
        public:
            char mAddress[17];  // 0x0
            char mOperation[32];  // 0x11
            char mOperands[32];  // 0x31
            char mHelp[384];  // 0x51
            EA::Dasm::InstructionType mInstructionType;  // 0x1d4
            unsigned int mInstructionFlags;  // 0x1d8
            uint64 mInstructionAddress;  // 0x1e0
            int mDisplacement;  // 0x1e8
        };

        static_assert(sizeof(DasmData) == 0x1f0, "EA::Dasm::DasmData size mismatch vs pre-release PDB");
    }
}
