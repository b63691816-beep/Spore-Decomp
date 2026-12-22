#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46d69, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace math {
        namespace vpu {
            class Vector4;
        }
    }
}

namespace eastl {
    class generic_iterator_rw__math__vpu__Vector4___void_
    {
    protected:
        rw::math::vpu::Vector4 * mIterator;  // 0x0
    public:
        generic_iterator_rw__math__vpu__Vector4___void_(const eastl::generic_iterator_rw__math__vpu__Vector4___void_ *);
        generic_iterator_rw__math__vpu__Vector4___void_(rw::math::vpu::Vector4 * *);
        generic_iterator_rw__math__vpu__Vector4___void_();
        rw::math::vpu::Vector4 * operator*();
        rw::math::vpu::Vector4 * operator->();
        eastl::generic_iterator_rw__math__vpu__Vector4___void_ operator++(int);
        eastl::generic_iterator_rw__math__vpu__Vector4___void_ * operator++();
        eastl::generic_iterator_rw__math__vpu__Vector4___void_ operator--(int);
        eastl::generic_iterator_rw__math__vpu__Vector4___void_ * operator--();
        rw::math::vpu::Vector4 * operator[](const int *);
        eastl::generic_iterator_rw__math__vpu__Vector4___void_ * operator+=(const int *);
        eastl::generic_iterator_rw__math__vpu__Vector4___void_ operator+(const int *);
        eastl::generic_iterator_rw__math__vpu__Vector4___void_ * operator-=(const int *);
        eastl::generic_iterator_rw__math__vpu__Vector4___void_ operator-(const int *);
        rw::math::vpu::Vector4 * * base();
    };

    static_assert(sizeof(generic_iterator_rw__math__vpu__Vector4___void_) == 0x4, "eastl::generic_iterator_rw__math__vpu__Vector4___void_ size mismatch vs pre-release PDB");
}
