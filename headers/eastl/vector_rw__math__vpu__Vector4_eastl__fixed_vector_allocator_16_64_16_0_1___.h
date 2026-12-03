#pragma once
namespace eastl { class fixed_vector_allocator_16_64_16_0_1_; }
namespace rw { namespace math { namespace vpu { class Vector4; }}}
#include "eastl/VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___.h"
#include "eastl/fixed_vector_allocator_16_64_16_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x46afe, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___ : public eastl::VectorBase_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___
    {
    public:
        vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___(const eastl::vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___ *);
        vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___(unsigned int, const rw::math::vpu::Vector4 *, const eastl::fixed_vector_allocator_16_64_16_0_1_ *);
        vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___(unsigned int, const eastl::fixed_vector_allocator_16_64_16_0_1_ *);
        vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___(const eastl::fixed_vector_allocator_16_64_16_0_1_ *);
        ~vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___();
        void swap(eastl::vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___ *);
        void assign(unsigned int, const rw::math::vpu::Vector4 *);
        const rw::math::vpu::Vector4 * begin() const;
        rw::math::vpu::Vector4 * begin();
        const rw::math::vpu::Vector4 * end() const;
        rw::math::vpu::Vector4 * end();
        eastl::reverse_iterator<rw::math::vpu::Vector4 const *> rbegin() const;
        eastl::reverse_iterator<rw::math::vpu::Vector4 *> rbegin();
        eastl::reverse_iterator<rw::math::vpu::Vector4 const *> rend() const;
        eastl::reverse_iterator<rw::math::vpu::Vector4 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const rw::math::vpu::Vector4 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const rw::math::vpu::Vector4 * data() const;
        rw::math::vpu::Vector4 * data();
        const rw::math::vpu::Vector4 * operator[](unsigned int) const;
        rw::math::vpu::Vector4 * operator[](unsigned int);
        const rw::math::vpu::Vector4 * at(unsigned int) const;
        rw::math::vpu::Vector4 * at(unsigned int);
        const rw::math::vpu::Vector4 * front() const;
        rw::math::vpu::Vector4 * front();
        const rw::math::vpu::Vector4 * back() const;
        rw::math::vpu::Vector4 * back();
        void push_back();
        void push_back(const rw::math::vpu::Vector4 *);
        void pop_back();
        void insert(rw::math::vpu::Vector4 *, unsigned int, const rw::math::vpu::Vector4 *);
        rw::math::vpu::Vector4 * insert(rw::math::vpu::Vector4 *, const rw::math::vpu::Vector4 *);
        rw::math::vpu::Vector4 * erase(rw::math::vpu::Vector4 *, rw::math::vpu::Vector4 *);
        rw::math::vpu::Vector4 * erase(rw::math::vpu::Vector4 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const rw::math::vpu::Vector4 *);
    protected:
        void DoDestroyValues(rw::math::vpu::Vector4 *, rw::math::vpu::Vector4 *);
        void DoAssignValues(unsigned int, const rw::math::vpu::Vector4 *);
        void DoInsertValues(rw::math::vpu::Vector4 *, unsigned int, const rw::math::vpu::Vector4 *);
        void DoInsertValue(rw::math::vpu::Vector4 *, const rw::math::vpu::Vector4 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___) == 0x14, "eastl::vector_rw__math__vpu__Vector4_eastl__fixed_vector_allocator_16_64_16_0_1___ size mismatch vs pre-release PDB");
}
