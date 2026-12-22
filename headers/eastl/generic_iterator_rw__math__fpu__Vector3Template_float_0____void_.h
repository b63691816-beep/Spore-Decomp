#pragma once
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2254c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_rw__math__fpu__Vector3Template_float_0____void_
    {
    protected:
        rw::math::fpu::Vector3Template_float_0_ * mIterator;  // 0x0
    public:
        generic_iterator_rw__math__fpu__Vector3Template_float_0____void_(const eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ *);
        generic_iterator_rw__math__fpu__Vector3Template_float_0____void_(rw::math::fpu::Vector3Template_float_0_ * *);
        generic_iterator_rw__math__fpu__Vector3Template_float_0____void_();
        rw::math::fpu::Vector3Template_float_0_ * operator*();
        rw::math::fpu::Vector3Template_float_0_ * operator->();
        eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ operator++(int);
        eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ * operator++();
        eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ operator--(int);
        eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ * operator--();
        rw::math::fpu::Vector3Template_float_0_ * operator[](const int *);
        eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ * operator+=(const int *);
        eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ operator+(const int *);
        eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ * operator-=(const int *);
        eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ operator-(const int *);
        rw::math::fpu::Vector3Template_float_0_ * * base();
    };

    static_assert(sizeof(generic_iterator_rw__math__fpu__Vector3Template_float_0____void_) == 0x4, "eastl::generic_iterator_rw__math__fpu__Vector3Template_float_0____void_ size mismatch vs pre-release PDB");
}
