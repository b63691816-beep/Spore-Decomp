#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a2df, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class generic_iterator_EA__ResourceMan__Key___void_
    {
    protected:
        EA::ResourceMan::Key * mIterator;  // 0x0
    public:
        generic_iterator_EA__ResourceMan__Key___void_(const eastl::generic_iterator_EA__ResourceMan__Key___void_ *);
        generic_iterator_EA__ResourceMan__Key___void_(EA::ResourceMan::Key * *);
        generic_iterator_EA__ResourceMan__Key___void_();
        EA::ResourceMan::Key * operator*();
        EA::ResourceMan::Key * operator->();
        eastl::generic_iterator_EA__ResourceMan__Key___void_ operator++(int);
        eastl::generic_iterator_EA__ResourceMan__Key___void_ * operator++();
        eastl::generic_iterator_EA__ResourceMan__Key___void_ operator--(int);
        eastl::generic_iterator_EA__ResourceMan__Key___void_ * operator--();
        EA::ResourceMan::Key * operator[](const int *);
        eastl::generic_iterator_EA__ResourceMan__Key___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__ResourceMan__Key___void_ operator+(const int *);
        eastl::generic_iterator_EA__ResourceMan__Key___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__ResourceMan__Key___void_ operator-(const int *);
        EA::ResourceMan::Key * * base();
    };

    static_assert(sizeof(generic_iterator_EA__ResourceMan__Key___void_) == 0x4, "eastl::generic_iterator_EA__ResourceMan__Key___void_ size mismatch vs pre-release PDB");
}
