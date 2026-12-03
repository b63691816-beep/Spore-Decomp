#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51890, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphLayoutInfo;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__GlyphLayoutInfo___void_
    {
    protected:
        EA::Text::GlyphLayoutInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__GlyphLayoutInfo___void_(const eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ *);
        generic_iterator_EA__Text__GlyphLayoutInfo___void_(EA::Text::GlyphLayoutInfo * *);
        generic_iterator_EA__Text__GlyphLayoutInfo___void_();
        EA::Text::GlyphLayoutInfo * operator*();
        EA::Text::GlyphLayoutInfo * operator->();
        eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ operator++(int);
        eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ * operator++();
        eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ operator--(int);
        eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ * operator--();
        EA::Text::GlyphLayoutInfo * operator[](const int *);
        eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ operator-(const int *);
        EA::Text::GlyphLayoutInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__GlyphLayoutInfo___void_) == 0x4, "eastl::generic_iterator_EA__Text__GlyphLayoutInfo___void_ size mismatch vs pre-release PDB");
}
