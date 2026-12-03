#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5196c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextStyle;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__TextStyle_const_____void_
    {
    protected:
        const EA::Text::TextStyle * * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__TextStyle_const_____void_(const eastl::generic_iterator_EA__Text__TextStyle_const_____void_ *);
        generic_iterator_EA__Text__TextStyle_const_____void_(const EA::Text::TextStyle * * *);
        generic_iterator_EA__Text__TextStyle_const_____void_();
        const EA::Text::TextStyle * * operator*();
        const EA::Text::TextStyle * * operator->();
        eastl::generic_iterator_EA__Text__TextStyle_const_____void_ operator++(int);
        eastl::generic_iterator_EA__Text__TextStyle_const_____void_ * operator++();
        eastl::generic_iterator_EA__Text__TextStyle_const_____void_ operator--(int);
        eastl::generic_iterator_EA__Text__TextStyle_const_____void_ * operator--();
        const EA::Text::TextStyle * * operator[](const int *);
        eastl::generic_iterator_EA__Text__TextStyle_const_____void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__TextStyle_const_____void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__TextStyle_const_____void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__TextStyle_const_____void_ operator-(const int *);
        const EA::Text::TextStyle * * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__TextStyle_const_____void_) == 0x4, "eastl::generic_iterator_EA__Text__TextStyle_const_____void_ size mismatch vs pre-release PDB");
}
