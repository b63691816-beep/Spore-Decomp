#pragma once
#include "EA/Point2DT_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b454, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class RectT_unsigned_int_
    {
    public:
        unsigned int mLeft;  // 0x0
        unsigned int mTop;  // 0x4
        unsigned int mRight;  // 0x8
        unsigned int mBottom;  // 0xc
        RectT_unsigned_int_(const unsigned int *, const unsigned int *, const unsigned int *, const unsigned int *);
        RectT_unsigned_int_(const EA::RectT_unsigned_int_ *);
        RectT_unsigned_int_();
        void Assign(unsigned int, unsigned int, unsigned int, unsigned int);
        unsigned int GetWidth();
        unsigned int GetWidthInclusive();
        unsigned int GetHeight();
        unsigned int GetHeightInclusive();
        bool8 IsEmpty();
        bool8 IsEmptyInclusive();
        bool8 Contains(unsigned int, unsigned int);
        bool8 ContainsInclusive(unsigned int, unsigned int);
        EA::Point2DT_unsigned_int_ GetCenter();
        void GetCenter(unsigned int *, unsigned int *);
        void Inflate(unsigned int, unsigned int, unsigned int, unsigned int);
        void Inflate(unsigned int, unsigned int);
        void Offset(unsigned int, unsigned int);
        void SetPosition(unsigned int, unsigned int);
        void SetSize(unsigned int, unsigned int);
        void SetSizeInclusive(unsigned int, unsigned int);
        bool8 IsNormalized();
        bool8 IsNormalizedInclusive();
        void Normalize();
        void NormalizeInclusive();
        bool8 Intersect(const EA::RectT_unsigned_int_ *, const EA::RectT_unsigned_int_ *);
        bool8 IntersectInclusive(const EA::RectT_unsigned_int_ *, const EA::RectT_unsigned_int_ *);
        void Union(const EA::RectT_unsigned_int_ *, const EA::RectT_unsigned_int_ *);
    };

    static_assert(sizeof(RectT_unsigned_int_) == 0x10, "EA::RectT_unsigned_int_ size mismatch vs pre-release PDB");
}
