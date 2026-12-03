#pragma once
// Generated from App1.pdb TPI stream - type_index=0x53f6a

namespace EA {
    namespace Dasm {
        enum InstructionFlags {
            kIFNone = 0,
            kIFInvalid = 1,
            kIFFPU = 2,
            kIFUnsigned = 4,
            kIFSupervisor = 8,
            kIFAltivec = 16,
            kIFSSE = 32,
            kIFDebug = 64,
            kIF64Bit = 128,
            kIFMicrocode = 256,
            kIFNop = 512,
        };
    }
}
