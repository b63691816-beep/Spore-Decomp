#pragma once
#include "EA/Audio/ResponseCurve_NestedTypes.h"
// Generated from App1.pdb TPI stream - type_index=0x5ae53, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_
    {
    protected:
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * mIterator;  // 0x0
    public:
        generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_(const eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ *);
        generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_(const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * *);
        generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_();
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * operator*();
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * operator->();
        eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ operator++(int);
        eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ * operator++();
        eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ operator--(int);
        eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ * operator--();
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * operator[](const int *);
        eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ operator+(const int *);
        eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ operator-(const int *);
        const EA::Audio::ResponseCurve_NestedTypes::ResponseCurveData * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_) == 0x4, "eastl::generic_iterator_EA__Audio__ResponseCurve__ResponseCurveData_const___void_ size mismatch vs pre-release PDB");
}
