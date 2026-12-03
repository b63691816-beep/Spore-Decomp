#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48299, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFaceCluster;
}

namespace eastl {
    class generic_iterator_SP__cFaceCluster___void_
    {
    protected:
        SP::cFaceCluster * mIterator;  // 0x0
    public:
        generic_iterator_SP__cFaceCluster___void_(const eastl::generic_iterator_SP__cFaceCluster___void_ *);
        generic_iterator_SP__cFaceCluster___void_(SP::cFaceCluster * *);
        generic_iterator_SP__cFaceCluster___void_();
        SP::cFaceCluster * operator*();
        SP::cFaceCluster * operator->();
        eastl::generic_iterator_SP__cFaceCluster___void_ operator++(int);
        eastl::generic_iterator_SP__cFaceCluster___void_ * operator++();
        eastl::generic_iterator_SP__cFaceCluster___void_ operator--(int);
        eastl::generic_iterator_SP__cFaceCluster___void_ * operator--();
        SP::cFaceCluster * operator[](const int *);
        eastl::generic_iterator_SP__cFaceCluster___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cFaceCluster___void_ operator+(const int *);
        eastl::generic_iterator_SP__cFaceCluster___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cFaceCluster___void_ operator-(const int *);
        SP::cFaceCluster * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cFaceCluster___void_) == 0x4, "eastl::generic_iterator_SP__cFaceCluster___void_ size mismatch vs pre-release PDB");
}
