#pragma once
// Generated from App1.pdb TPI stream - type_index=0x59af1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class deform_description;
}

namespace eastl {
    class generic_iterator_nSPCreatureAnim__deform_description___void_
    {
    protected:
        nSPCreatureAnim::deform_description * mIterator;  // 0x0
    public:
        generic_iterator_nSPCreatureAnim__deform_description___void_(const eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ *);
        generic_iterator_nSPCreatureAnim__deform_description___void_(nSPCreatureAnim::deform_description * *);
        generic_iterator_nSPCreatureAnim__deform_description___void_();
        nSPCreatureAnim::deform_description * operator*();
        nSPCreatureAnim::deform_description * operator->();
        eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ operator++(int);
        eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ * operator++();
        eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ operator--(int);
        eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ * operator--();
        nSPCreatureAnim::deform_description * operator[](const int *);
        eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ * operator+=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ operator+(const int *);
        eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ * operator-=(const int *);
        eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ operator-(const int *);
        nSPCreatureAnim::deform_description * * base();
    };

    static_assert(sizeof(generic_iterator_nSPCreatureAnim__deform_description___void_) == 0x4, "eastl::generic_iterator_nSPCreatureAnim__deform_description___void_ size mismatch vs pre-release PDB");
}
