#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55278, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream;
    }
}

namespace eastl {
    class generic_iterator_EA__IO__FileStream___void_
    {
    protected:
        EA::IO::FileStream * mIterator;  // 0x0
    public:
        generic_iterator_EA__IO__FileStream___void_(const eastl::generic_iterator_EA__IO__FileStream___void_ *);
        generic_iterator_EA__IO__FileStream___void_(EA::IO::FileStream * *);
        generic_iterator_EA__IO__FileStream___void_();
        EA::IO::FileStream * operator*();
        EA::IO::FileStream * operator->();
        eastl::generic_iterator_EA__IO__FileStream___void_ operator++(int);
        eastl::generic_iterator_EA__IO__FileStream___void_ * operator++();
        eastl::generic_iterator_EA__IO__FileStream___void_ operator--(int);
        eastl::generic_iterator_EA__IO__FileStream___void_ * operator--();
        EA::IO::FileStream * operator[](const int *);
        eastl::generic_iterator_EA__IO__FileStream___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__IO__FileStream___void_ operator+(const int *);
        eastl::generic_iterator_EA__IO__FileStream___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__IO__FileStream___void_ operator-(const int *);
        EA::IO::FileStream * * base();
    };

    static_assert(sizeof(generic_iterator_EA__IO__FileStream___void_) == 0x4, "eastl::generic_iterator_EA__IO__FileStream___void_ size mismatch vs pre-release PDB");
}
