#pragma once
#include "EA/XHTML/Style/BorderStyle.h"
// Generated from App1.pdb TPI stream - type_index=0x52b66, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            enum BorderStyle;
        }
    }
}

namespace EA {
    class RectT_enum_EA__XHTML__Style__BorderStyle_
    {
    public:
        EA::XHTML::Style::BorderStyle mLeft;  // 0x0
        EA::XHTML::Style::BorderStyle mTop;  // 0x4
        EA::XHTML::Style::BorderStyle mRight;  // 0x8
        EA::XHTML::Style::BorderStyle mBottom;  // 0xc
        RectT_enum_EA__XHTML__Style__BorderStyle_(const EA::XHTML::Style::BorderStyle *, const EA::XHTML::Style::BorderStyle *, const EA::XHTML::Style::BorderStyle *, const EA::XHTML::Style::BorderStyle *);
        RectT_enum_EA__XHTML__Style__BorderStyle_(const EA::RectT_enum_EA__XHTML__Style__BorderStyle_ *);
        RectT_enum_EA__XHTML__Style__BorderStyle_();
        void Assign(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        EA::XHTML::Style::BorderStyle GetWidth();
        EA::XHTML::Style::BorderStyle GetWidthInclusive();
        EA::XHTML::Style::BorderStyle GetHeight();
        EA::XHTML::Style::BorderStyle GetHeightInclusive();
        bool8 IsEmpty();
        bool8 IsEmptyInclusive();
        bool8 Contains(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        bool8 ContainsInclusive(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        EA::Point2DT<enum EA::XHTML::Style::BorderStyle> GetCenter();
        void GetCenter(EA::XHTML::Style::BorderStyle *, EA::XHTML::Style::BorderStyle *);
        void Inflate(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        void Inflate(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        void Offset(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        void SetPosition(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        void SetSize(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        void SetSizeInclusive(EA::XHTML::Style::BorderStyle, EA::XHTML::Style::BorderStyle);
        bool8 IsNormalized();
        bool8 IsNormalizedInclusive();
        void Normalize();
        void NormalizeInclusive();
        bool8 Intersect(const EA::RectT_enum_EA__XHTML__Style__BorderStyle_ *, const EA::RectT_enum_EA__XHTML__Style__BorderStyle_ *);
        bool8 IntersectInclusive(const EA::RectT_enum_EA__XHTML__Style__BorderStyle_ *, const EA::RectT_enum_EA__XHTML__Style__BorderStyle_ *);
        void Union(const EA::RectT_enum_EA__XHTML__Style__BorderStyle_ *, const EA::RectT_enum_EA__XHTML__Style__BorderStyle_ *);
    };

    static_assert(sizeof(RectT_enum_EA__XHTML__Style__BorderStyle_) == 0x10, "EA::RectT_enum_EA__XHTML__Style__BorderStyle_ size mismatch vs pre-release PDB");
}
