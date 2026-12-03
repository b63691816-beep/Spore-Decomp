#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4acd2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCompiledSplitModelElement;
}

namespace eastl {
    class generic_iterator_SP__cCompiledSplitModelElement___void_
    {
    protected:
        SP::cCompiledSplitModelElement * mIterator;  // 0x0
    public:
        generic_iterator_SP__cCompiledSplitModelElement___void_(const eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ *);
        generic_iterator_SP__cCompiledSplitModelElement___void_(SP::cCompiledSplitModelElement * *);
        generic_iterator_SP__cCompiledSplitModelElement___void_();
        SP::cCompiledSplitModelElement * operator*();
        SP::cCompiledSplitModelElement * operator->();
        eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ operator++(int);
        eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ * operator++();
        eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ operator--(int);
        eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ * operator--();
        SP::cCompiledSplitModelElement * operator[](const int *);
        eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ operator+(const int *);
        eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ operator-(const int *);
        SP::cCompiledSplitModelElement * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cCompiledSplitModelElement___void_) == 0x4, "eastl::generic_iterator_SP__cCompiledSplitModelElement___void_ size mismatch vs pre-release PDB");
}
