#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51869, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphInfo;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__GlyphInfo___void_
    {
    protected:
        EA::Text::GlyphInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__GlyphInfo___void_(const eastl::generic_iterator_EA__Text__GlyphInfo___void_ *);
        generic_iterator_EA__Text__GlyphInfo___void_(EA::Text::GlyphInfo * *);
        generic_iterator_EA__Text__GlyphInfo___void_();
        EA::Text::GlyphInfo * operator*();
        EA::Text::GlyphInfo * operator->();
        eastl::generic_iterator_EA__Text__GlyphInfo___void_ operator++(int);
        eastl::generic_iterator_EA__Text__GlyphInfo___void_ * operator++();
        eastl::generic_iterator_EA__Text__GlyphInfo___void_ operator--(int);
        eastl::generic_iterator_EA__Text__GlyphInfo___void_ * operator--();
        EA::Text::GlyphInfo * operator[](const int *);
        eastl::generic_iterator_EA__Text__GlyphInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__GlyphInfo___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__GlyphInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__GlyphInfo___void_ operator-(const int *);
        EA::Text::GlyphInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__GlyphInfo___void_) == 0x4, "eastl::generic_iterator_EA__Text__GlyphInfo___void_ size mismatch vs pre-release PDB");
}
