#pragma once
namespace EA { class Point2DT_int_; }
#include "EA/Point2DT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x55ab7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Point2DT_unsigned_int_
    {
    public:
        unsigned int mX;  // 0x0
        unsigned int mY;  // 0x4
        Point2DT_unsigned_int_(const EA::Point2DT_int_ *);
        Point2DT_unsigned_int_(const unsigned int *, const unsigned int *);
        Point2DT_unsigned_int_(const EA::Point2DT_unsigned_int_ *);
        Point2DT_unsigned_int_();
        EA::Point2DT_unsigned_int_ * operator=(const EA::Point2DT_int_ *);
    };

    static_assert(sizeof(Point2DT_unsigned_int_) == 0x8, "EA::Point2DT_unsigned_int_ size mismatch vs pre-release PDB");
}
