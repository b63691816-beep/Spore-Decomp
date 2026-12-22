#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5423c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_void_____void_
    {
    protected:
        void * * mIterator;  // 0x0
    public:
        generic_iterator_void_____void_(const eastl::generic_iterator_void_____void_ *);
        generic_iterator_void_____void_(void * * *);
        generic_iterator_void_____void_();
        void * * operator*();
        void * * operator->();
        eastl::generic_iterator_void_____void_ operator++(int);
        eastl::generic_iterator_void_____void_ * operator++();
        eastl::generic_iterator_void_____void_ operator--(int);
        eastl::generic_iterator_void_____void_ * operator--();
        void * * operator[](const int *);
        eastl::generic_iterator_void_____void_ * operator+=(const int *);
        eastl::generic_iterator_void_____void_ operator+(const int *);
        eastl::generic_iterator_void_____void_ * operator-=(const int *);
        eastl::generic_iterator_void_____void_ operator-(const int *);
        void * * * base();
    };

    static_assert(sizeof(generic_iterator_void_____void_) == 0x4, "eastl::generic_iterator_void_____void_ size mismatch vs pre-release PDB");
}
