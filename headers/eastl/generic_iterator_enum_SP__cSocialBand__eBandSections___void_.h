#pragma once
#include "SP/cActionCircle.h"
#include "SP/cSocialBand_eBandSections.h"
// Generated from App1.pdb TPI stream - type_index=0x21382, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_enum_SP__cSocialBand__eBandSections___void_
    {
    protected:
        SP::cSocialBand_eBandSections * mIterator;  // 0x0
    public:
        generic_iterator_enum_SP__cSocialBand__eBandSections___void_(const eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ *);
        generic_iterator_enum_SP__cSocialBand__eBandSections___void_(SP::cSocialBand_eBandSections * *);
        generic_iterator_enum_SP__cSocialBand__eBandSections___void_();
        SP::cSocialBand_eBandSections * operator*();
        SP::cSocialBand_eBandSections * operator->();
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ operator++(int);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ * operator++();
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ operator--(int);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ * operator--();
        SP::cSocialBand_eBandSections * operator[](const int *);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ * operator+=(const int *);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ operator+(const int *);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ * operator-=(const int *);
        eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ operator-(const int *);
        SP::cSocialBand_eBandSections * * base();
    };

    static_assert(sizeof(generic_iterator_enum_SP__cSocialBand__eBandSections___void_) == 0x4, "eastl::generic_iterator_enum_SP__cSocialBand__eBandSections___void_ size mismatch vs pre-release PDB");
}
