#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ac65, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitModelElement;
}

namespace eastl {
    class generic_iterator_SP__cSplitModelElement___void_
    {
    protected:
        SP::cSplitModelElement * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSplitModelElement___void_(const eastl::generic_iterator_SP__cSplitModelElement___void_ *);
        generic_iterator_SP__cSplitModelElement___void_(SP::cSplitModelElement * *);
        generic_iterator_SP__cSplitModelElement___void_();
        SP::cSplitModelElement * operator*();
        SP::cSplitModelElement * operator->();
        eastl::generic_iterator_SP__cSplitModelElement___void_ operator++(int);
        eastl::generic_iterator_SP__cSplitModelElement___void_ * operator++();
        eastl::generic_iterator_SP__cSplitModelElement___void_ operator--(int);
        eastl::generic_iterator_SP__cSplitModelElement___void_ * operator--();
        SP::cSplitModelElement * operator[](const int *);
        eastl::generic_iterator_SP__cSplitModelElement___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSplitModelElement___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSplitModelElement___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSplitModelElement___void_ operator-(const int *);
        SP::cSplitModelElement * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSplitModelElement___void_) == 0x4, "eastl::generic_iterator_SP__cSplitModelElement___void_ size mismatch vs pre-release PDB");
}
