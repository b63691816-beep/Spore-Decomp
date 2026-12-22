#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51d10, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class FeatureLookup;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__FeatureLookup___void_
    {
    protected:
        EA::Text::FeatureLookup * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__FeatureLookup___void_(const eastl::generic_iterator_EA__Text__FeatureLookup___void_ *);
        generic_iterator_EA__Text__FeatureLookup___void_(EA::Text::FeatureLookup * *);
        generic_iterator_EA__Text__FeatureLookup___void_();
        EA::Text::FeatureLookup * operator*();
        EA::Text::FeatureLookup * operator->();
        eastl::generic_iterator_EA__Text__FeatureLookup___void_ operator++(int);
        eastl::generic_iterator_EA__Text__FeatureLookup___void_ * operator++();
        eastl::generic_iterator_EA__Text__FeatureLookup___void_ operator--(int);
        eastl::generic_iterator_EA__Text__FeatureLookup___void_ * operator--();
        EA::Text::FeatureLookup * operator[](const int *);
        eastl::generic_iterator_EA__Text__FeatureLookup___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__FeatureLookup___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__FeatureLookup___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__FeatureLookup___void_ operator-(const int *);
        EA::Text::FeatureLookup * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__FeatureLookup___void_) == 0x4, "eastl::generic_iterator_EA__Text__FeatureLookup___void_ size mismatch vs pre-release PDB");
}
