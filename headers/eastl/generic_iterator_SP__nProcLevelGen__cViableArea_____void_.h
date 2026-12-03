#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c6ba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cViableArea;
    }
}

namespace eastl {
    class generic_iterator_SP__nProcLevelGen__cViableArea_____void_
    {
    protected:
        SP::nProcLevelGen::cViableArea * * mIterator;  // 0x0
    public:
        generic_iterator_SP__nProcLevelGen__cViableArea_____void_(const eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ *);
        generic_iterator_SP__nProcLevelGen__cViableArea_____void_(SP::nProcLevelGen::cViableArea * * *);
        generic_iterator_SP__nProcLevelGen__cViableArea_____void_();
        SP::nProcLevelGen::cViableArea * * operator*();
        SP::nProcLevelGen::cViableArea * * operator->();
        eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ operator++(int);
        eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ * operator++();
        eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ operator--(int);
        eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ * operator--();
        SP::nProcLevelGen::cViableArea * * operator[](const int *);
        eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ operator+(const int *);
        eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ operator-(const int *);
        SP::nProcLevelGen::cViableArea * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__nProcLevelGen__cViableArea_____void_) == 0x4, "eastl::generic_iterator_SP__nProcLevelGen__cViableArea_____void_ size mismatch vs pre-release PDB");
}
