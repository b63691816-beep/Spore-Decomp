#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b79

namespace EA {
    namespace Swarm {
        enum tBufferFormat {
            kFormat_Quad_V3F_C4B_T2F = 0,
            kFormat_Point_V3F_C4B_P1F = 1,
            kFormat_Quad_V4F_N4F_C4B_T2F = 2,
            kFormat_Quad_V4F_N4F_C4B_T4B = 3,
            kFormat_Quad_V4F_N4F_G3F_C4B_T4B = 4,
            kFormat_TriList_V3F_C4B = 5,
            kFormat_TriList_V3F_C4B_T2F = 6,
            kFormat_TriList_V3F_C4B_T3F = 7,
            kFormat_Model_X16F_C4F = 8,
            kFormat_UserBegin = 16,
            kFormat_UserEnd = 31,
            kMaxBufferFormats = 32,
        };
    }
}
