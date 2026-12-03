#pragma once
#include "SP/cActionCircle.h"
#include "SP/cSocialBand_eBandSections.h"
// Generated from App1.pdb TPI stream - type_index=0x213b4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_
    {
    protected:
        const SP::cSocialBand_eBandSections * mIterator;  // 0x0
    public:
        generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_(const eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ *);
        generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_(const SP::cSocialBand_eBandSections * *);
        generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_();
        const SP::cSocialBand_eBandSections * operator*();
        const SP::cSocialBand_eBandSections * operator->();
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ operator++(int);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ * operator++();
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ operator--(int);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ * operator--();
        const SP::cSocialBand_eBandSections * operator[](const int *);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ * operator+=(const int *);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ operator+(const int *);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ * operator-=(const int *);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ operator-(const int *);
        const SP::cSocialBand_eBandSections * * base();
    };

    static_assert(sizeof(generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_) == 0x4, "eastl::generic_iterator_enum_SP__cSocialBand__eBandSections_const___void_ size mismatch vs pre-release PDB");
}
