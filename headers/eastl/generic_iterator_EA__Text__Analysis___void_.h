#pragma once
// Generated from App1.pdb TPI stream - type_index=0x510fb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Analysis;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__Analysis___void_
    {
    protected:
        EA::Text::Analysis * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__Analysis___void_(const eastl::generic_iterator_EA__Text__Analysis___void_ *);
        generic_iterator_EA__Text__Analysis___void_(EA::Text::Analysis * *);
        generic_iterator_EA__Text__Analysis___void_();
        EA::Text::Analysis * operator*();
        EA::Text::Analysis * operator->();
        eastl::generic_iterator_EA__Text__Analysis___void_ operator++(int);
        eastl::generic_iterator_EA__Text__Analysis___void_ * operator++();
        eastl::generic_iterator_EA__Text__Analysis___void_ operator--(int);
        eastl::generic_iterator_EA__Text__Analysis___void_ * operator--();
        EA::Text::Analysis * operator[](const int *);
        eastl::generic_iterator_EA__Text__Analysis___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__Analysis___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__Analysis___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__Analysis___void_ operator-(const int *);
        EA::Text::Analysis * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__Analysis___void_) == 0x4, "eastl::generic_iterator_EA__Text__Analysis___void_ size mismatch vs pre-release PDB");
}
