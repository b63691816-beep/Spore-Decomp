#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c30, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class Point2Template_short_
    {
    public:
        Point2Template_short_(short, short);
        Point2Template_short_();
        short X();
        short Y();
        short GetX();
        short GetY();
        void SetX(short);
        void SetY(short);
        void Set(short, short);
    private:
        short m_x;  // 0x0
        short m_y;  // 0x2
    };

    static_assert(sizeof(Point2Template_short_) == 0x4, "rw::Point2Template_short_ size mismatch vs pre-release PDB");
}
