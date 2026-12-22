#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51cf5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLookup;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__OTFLookup___const___void_
    {
    protected:
        EA::Text::OTFLookup * * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__OTFLookup___const___void_(const eastl::generic_iterator_EA__Text__OTFLookup___const___void_ *);
        generic_iterator_EA__Text__OTFLookup___const___void_(EA::Text::OTFLookup * * *);
        generic_iterator_EA__Text__OTFLookup___const___void_();
        EA::Text::OTFLookup * * operator*();
        EA::Text::OTFLookup * * operator->();
        eastl::generic_iterator_EA__Text__OTFLookup___const___void_ operator++(int);
        eastl::generic_iterator_EA__Text__OTFLookup___const___void_ * operator++();
        eastl::generic_iterator_EA__Text__OTFLookup___const___void_ operator--(int);
        eastl::generic_iterator_EA__Text__OTFLookup___const___void_ * operator--();
        EA::Text::OTFLookup * * operator[](const int *);
        eastl::generic_iterator_EA__Text__OTFLookup___const___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__OTFLookup___const___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__OTFLookup___const___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__OTFLookup___const___void_ operator-(const int *);
        EA::Text::OTFLookup * * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__OTFLookup___const___void_) == 0x4, "eastl::generic_iterator_EA__Text__OTFLookup___const___void_ size mismatch vs pre-release PDB");
}
