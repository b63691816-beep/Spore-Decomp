#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55acd, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Point3DT_float_
    {
    public:
        float mX;  // 0x0
        float mY;  // 0x4
        float mZ;  // 0x8
        Point3DT_float_(const float *, const float *, const float *);
        Point3DT_float_(const EA::Point3DT_float_ *);
        Point3DT_float_();
    };

    static_assert(sizeof(Point3DT_float_) == 0xc, "EA::Point3DT_float_ size mismatch vs pre-release PDB");
}
