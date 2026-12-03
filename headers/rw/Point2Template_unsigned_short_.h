#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f6b5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class Point2Template_unsigned_short_
    {
    public:
        Point2Template_unsigned_short_(unsigned short, unsigned short);
        Point2Template_unsigned_short_();
        unsigned short X();
        unsigned short Y();
        unsigned short GetX();
        unsigned short GetY();
        void SetX(unsigned short);
        void SetY(unsigned short);
        void Set(unsigned short, unsigned short);
    private:
        unsigned short m_x;  // 0x0
        unsigned short m_y;  // 0x2
    };

    static_assert(sizeof(Point2Template_unsigned_short_) == 0x4, "rw::Point2Template_unsigned_short_ size mismatch vs pre-release PDB");
}
