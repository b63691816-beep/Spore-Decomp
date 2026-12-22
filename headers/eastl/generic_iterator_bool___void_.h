#pragma once
// Generated from App1.pdb TPI stream - type_index=0x384e4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_bool___void_
    {
    protected:
        bool8 * mIterator;  // 0x0
    public:
        generic_iterator_bool___void_(const eastl::generic_iterator_bool___void_ *);
        generic_iterator_bool___void_(bool8 * *);
        generic_iterator_bool___void_();
        bool8 * operator*();
        bool8 * operator->();
        eastl::generic_iterator_bool___void_ operator++(int);
        eastl::generic_iterator_bool___void_ * operator++();
        eastl::generic_iterator_bool___void_ operator--(int);
        eastl::generic_iterator_bool___void_ * operator--();
        bool8 * operator[](const int *);
        eastl::generic_iterator_bool___void_ * operator+=(const int *);
        eastl::generic_iterator_bool___void_ operator+(const int *);
        eastl::generic_iterator_bool___void_ * operator-=(const int *);
        eastl::generic_iterator_bool___void_ operator-(const int *);
        bool8 * * base();
    };

    static_assert(sizeof(generic_iterator_bool___void_) == 0x4, "eastl::generic_iterator_bool___void_ size mismatch vs pre-release PDB");
}
