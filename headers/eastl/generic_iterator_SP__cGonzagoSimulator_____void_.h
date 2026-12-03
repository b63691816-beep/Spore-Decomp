#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ddc4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSimulator;
}

namespace eastl {
    class generic_iterator_SP__cGonzagoSimulator_____void_
    {
    protected:
        SP::cGonzagoSimulator * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cGonzagoSimulator_____void_(const eastl::generic_iterator_SP__cGonzagoSimulator_____void_ *);
        generic_iterator_SP__cGonzagoSimulator_____void_(SP::cGonzagoSimulator * * *);
        generic_iterator_SP__cGonzagoSimulator_____void_();
        SP::cGonzagoSimulator * * operator*();
        SP::cGonzagoSimulator * * operator->();
        eastl::generic_iterator_SP__cGonzagoSimulator_____void_ operator++(int);
        eastl::generic_iterator_SP__cGonzagoSimulator_____void_ * operator++();
        eastl::generic_iterator_SP__cGonzagoSimulator_____void_ operator--(int);
        eastl::generic_iterator_SP__cGonzagoSimulator_____void_ * operator--();
        SP::cGonzagoSimulator * * operator[](const int *);
        eastl::generic_iterator_SP__cGonzagoSimulator_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cGonzagoSimulator_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cGonzagoSimulator_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cGonzagoSimulator_____void_ operator-(const int *);
        SP::cGonzagoSimulator * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cGonzagoSimulator_____void_) == 0x4, "eastl::generic_iterator_SP__cGonzagoSimulator_____void_ size mismatch vs pre-release PDB");
}
