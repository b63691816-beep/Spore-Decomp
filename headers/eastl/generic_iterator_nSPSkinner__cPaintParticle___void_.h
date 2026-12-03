#pragma once
// Generated from App1.pdb TPI stream - type_index=0x39a50, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintParticle;
}

namespace eastl {
    class generic_iterator_nSPSkinner__cPaintParticle___void_
    {
    protected:
        nSPSkinner::cPaintParticle * mIterator;  // 0x0
    public:
        generic_iterator_nSPSkinner__cPaintParticle___void_(const eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ *);
        generic_iterator_nSPSkinner__cPaintParticle___void_(nSPSkinner::cPaintParticle * *);
        generic_iterator_nSPSkinner__cPaintParticle___void_();
        nSPSkinner::cPaintParticle * operator*();
        nSPSkinner::cPaintParticle * operator->();
        eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ operator++(int);
        eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ * operator++();
        eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ operator--(int);
        eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ * operator--();
        nSPSkinner::cPaintParticle * operator[](const int *);
        eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ operator+(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ operator-(const int *);
        nSPSkinner::cPaintParticle * * base();
    };

    static_assert(sizeof(generic_iterator_nSPSkinner__cPaintParticle___void_) == 0x4, "eastl::generic_iterator_nSPSkinner__cPaintParticle___void_ size mismatch vs pre-release PDB");
}
