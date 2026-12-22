#pragma once
// Generated from App1.pdb TPI stream - type_index=0x24ab5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace FunctionalMatch {
        class Constraint;
    }
}

namespace eastl {
    class generic_iterator_SP__FunctionalMatch__Constraint___void_
    {
    protected:
        SP::FunctionalMatch::Constraint * mIterator;  // 0x0
    public:
        generic_iterator_SP__FunctionalMatch__Constraint___void_(const eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ *);
        generic_iterator_SP__FunctionalMatch__Constraint___void_(SP::FunctionalMatch::Constraint * *);
        generic_iterator_SP__FunctionalMatch__Constraint___void_();
        SP::FunctionalMatch::Constraint * operator*();
        SP::FunctionalMatch::Constraint * operator->();
        eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ operator++(int);
        eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ * operator++();
        eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ operator--(int);
        eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ * operator--();
        SP::FunctionalMatch::Constraint * operator[](const int *);
        eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ operator+(const int *);
        eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ operator-(const int *);
        SP::FunctionalMatch::Constraint * * base();
    };

    static_assert(sizeof(generic_iterator_SP__FunctionalMatch__Constraint___void_) == 0x4, "eastl::generic_iterator_SP__FunctionalMatch__Constraint___void_ size mismatch vs pre-release PDB");
}
