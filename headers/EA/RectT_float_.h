#pragma once
#include "EA/Point2DT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x38ada, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class RectT_float_
    {
    public:
        float mLeft;  // 0x0
        float mTop;  // 0x4
        float mRight;  // 0x8
        float mBottom;  // 0xc
        RectT_float_(const EA::RectT_float_ *);
        RectT_float_(const float *, const float *, const float *, const float *);
        RectT_float_();
        void Assign(float, float, float, float);
        float GetWidth();
        float GetWidthInclusive();
        float GetHeight();
        float GetHeightInclusive();
        bool8 IsEmpty();
        bool8 IsEmptyInclusive();
        bool8 Contains(float, float);
        bool8 ContainsInclusive(float, float);
        EA::Point2DT_float_ GetCenter();
        void GetCenter(float *, float *);
        void Inflate(float, float, float, float);
        void Inflate(float, float);
        void Offset(float, float);
        void SetPosition(float, float);
        void SetSize(float, float);
        void SetSizeInclusive(float, float);
        bool8 IsNormalized();
        bool8 IsNormalizedInclusive();
        void Normalize();
        void NormalizeInclusive();
        bool8 Intersect(const EA::RectT_float_ *, const EA::RectT_float_ *);
        bool8 IntersectInclusive(const EA::RectT_float_ *, const EA::RectT_float_ *);
        void Union(const EA::RectT_float_ *, const EA::RectT_float_ *);
    };

    static_assert(sizeof(RectT_float_) == 0x10, "EA::RectT_float_ size mismatch vs pre-release PDB");
}
