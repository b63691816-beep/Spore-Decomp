#pragma once
// Generated from App1.pdb TPI stream - type_index=0x558db, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphDisplayEntry;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__GlyphDisplayEntry___void_
    {
    protected:
        EA::Text::GlyphDisplayEntry * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__GlyphDisplayEntry___void_(const eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ *);
        generic_iterator_EA__Text__GlyphDisplayEntry___void_(EA::Text::GlyphDisplayEntry * *);
        generic_iterator_EA__Text__GlyphDisplayEntry___void_();
        EA::Text::GlyphDisplayEntry * operator*();
        EA::Text::GlyphDisplayEntry * operator->();
        eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ operator++(int);
        eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ * operator++();
        eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ operator--(int);
        eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ * operator--();
        EA::Text::GlyphDisplayEntry * operator[](const int *);
        eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ operator-(const int *);
        EA::Text::GlyphDisplayEntry * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__GlyphDisplayEntry___void_) == 0x4, "eastl::generic_iterator_EA__Text__GlyphDisplayEntry___void_ size mismatch vs pre-release PDB");
}
