#pragma once
// Generated from App1.pdb TPI stream - type_index=0x478d8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tMDUByte4;
}

namespace eastl {
    class generic_iterator_SP__tMDUByte4___void_
    {
    protected:
        SP::tMDUByte4 * mIterator;  // 0x0
    public:
        generic_iterator_SP__tMDUByte4___void_(const eastl::generic_iterator_SP__tMDUByte4___void_ *);
        generic_iterator_SP__tMDUByte4___void_(SP::tMDUByte4 * *);
        generic_iterator_SP__tMDUByte4___void_();
        SP::tMDUByte4 * operator*();
        SP::tMDUByte4 * operator->();
        eastl::generic_iterator_SP__tMDUByte4___void_ operator++(int);
        eastl::generic_iterator_SP__tMDUByte4___void_ * operator++();
        eastl::generic_iterator_SP__tMDUByte4___void_ operator--(int);
        eastl::generic_iterator_SP__tMDUByte4___void_ * operator--();
        SP::tMDUByte4 * operator[](const int *);
        eastl::generic_iterator_SP__tMDUByte4___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__tMDUByte4___void_ operator+(const int *);
        eastl::generic_iterator_SP__tMDUByte4___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__tMDUByte4___void_ operator-(const int *);
        SP::tMDUByte4 * * base();
    };

    static_assert(sizeof(generic_iterator_SP__tMDUByte4___void_) == 0x4, "eastl::generic_iterator_SP__tMDUByte4___void_ size mismatch vs pre-release PDB");
}
