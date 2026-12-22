#pragma once
// Восстановлено из SP/tForceData/__unnamed/__unnamed.h -
// namespace/class name collision fix (safe flat name).

namespace SP {
    class tForceData_unnamed_unnamed
    {
    public:
        float center[3];  // 0x0  (was [12] in PDB dump: dim was bytes, sizeof(float)=4)
        float forceScalar;  // 0xc
    };

    static_assert(sizeof(tForceData_unnamed_unnamed) == 0x10, "SP::tForceData::__unnamed::__unnamed size mismatch vs pre-release PDB");
}
