#pragma once
namespace EA { class RectT_float_; }
#include "EA/Point2DT_int_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x4f9ce, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class RectT_int_
    {
    public:
        int mLeft;  // 0x0
        int mTop;  // 0x4
        int mRight;  // 0x8
        int mBottom;  // 0xc
        RectT_int_(const EA::RectT_float_ *);
        RectT_int_(const int *, const int *, const int *, const int *);
        RectT_int_(const EA::RectT_int_ *);
        RectT_int_();
        EA::RectT_int_ * operator=(const EA::RectT_float_ *);
        void Assign(int, int, int, int);
        int GetWidth();
        int GetWidthInclusive();
        int GetHeight();
        int GetHeightInclusive();
        bool8 IsEmpty();
        bool8 IsEmptyInclusive();
        bool8 Contains(int, int);
        bool8 ContainsInclusive(int, int);
        EA::Point2DT_int_ GetCenter();
        void GetCenter(int *, int *);
        void Inflate(int, int, int, int);
        void Inflate(int, int);
        void Offset(int, int);
        void SetPosition(int, int);
        void SetSize(int, int);
        void SetSizeInclusive(int, int);
        bool8 IsNormalized();
        bool8 IsNormalizedInclusive();
        void Normalize();
        void NormalizeInclusive();
        bool8 Intersect(const EA::RectT_int_ *, const EA::RectT_int_ *);
        bool8 IntersectInclusive(const EA::RectT_int_ *, const EA::RectT_int_ *);
        void Union(const EA::RectT_int_ *, const EA::RectT_int_ *);
    };

    static_assert(sizeof(RectT_int_) == 0x10, "EA::RectT_int_ size mismatch vs pre-release PDB");
}
