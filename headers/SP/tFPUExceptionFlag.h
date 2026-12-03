#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c7e4

namespace SP {
    enum tFPUExceptionFlag {
        kFPUExceptionFlagNone = 0,
        kFPUExceptionFlagInvalidOperation = 1,
        kFPUExceptionFlagDenormalizedOperand = 2,
        kFPUExceptionFlagZeroDivide = 4,
        kFPUExceptionFlagOverflow = 8,
        kFPUExceptionFlagUnderflow = 16,
        kFPUExceptionFlagPrecision = 32,
        kFPUExceptionFlagAll = 63,
    };
}
