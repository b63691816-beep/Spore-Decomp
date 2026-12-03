#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5598a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Renderable2DTextGlyphInfo;
    }
}

namespace eastl {
    class generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_
    {
    protected:
        EA::UTFWin::Renderable2DTextGlyphInfo * mIterator;  // 0x0
    public:
        generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_(const eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ *);
        generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_(EA::UTFWin::Renderable2DTextGlyphInfo * *);
        generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_();
        EA::UTFWin::Renderable2DTextGlyphInfo * operator*();
        EA::UTFWin::Renderable2DTextGlyphInfo * operator->();
        eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ operator++(int);
        eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ * operator++();
        eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ operator--(int);
        eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ * operator--();
        EA::UTFWin::Renderable2DTextGlyphInfo * operator[](const int *);
        eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ operator+(const int *);
        eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ operator-(const int *);
        EA::UTFWin::Renderable2DTextGlyphInfo * * base();
    };

    static_assert(sizeof(generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_) == 0x4, "eastl::generic_iterator_EA__UTFWin__Renderable2DTextGlyphInfo___void_ size mismatch vs pre-release PDB");
}
