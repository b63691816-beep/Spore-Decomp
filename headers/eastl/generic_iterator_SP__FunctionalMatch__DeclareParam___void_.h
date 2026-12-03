#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3f7a3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace FunctionalMatch {
        class DeclareParam;
    }
}

namespace eastl {
    class generic_iterator_SP__FunctionalMatch__DeclareParam___void_
    {
    protected:
        SP::FunctionalMatch::DeclareParam * mIterator;  // 0x0
    public:
        generic_iterator_SP__FunctionalMatch__DeclareParam___void_(const eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ *);
        generic_iterator_SP__FunctionalMatch__DeclareParam___void_(SP::FunctionalMatch::DeclareParam * *);
        generic_iterator_SP__FunctionalMatch__DeclareParam___void_();
        SP::FunctionalMatch::DeclareParam * operator*();
        SP::FunctionalMatch::DeclareParam * operator->();
        eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ operator++(int);
        eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ * operator++();
        eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ operator--(int);
        eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ * operator--();
        SP::FunctionalMatch::DeclareParam * operator[](const int *);
        eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ operator+(const int *);
        eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ operator-(const int *);
        SP::FunctionalMatch::DeclareParam * * base();
    };

    static_assert(sizeof(generic_iterator_SP__FunctionalMatch__DeclareParam___void_) == 0x4, "eastl::generic_iterator_SP__FunctionalMatch__DeclareParam___void_ size mismatch vs pre-release PDB");
}
