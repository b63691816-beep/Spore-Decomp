#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace math { namespace fpu { class Vector4Template_float_0_; }}}
#include "eastl/VectorBase_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4fbfd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_
    {
    public:
        vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_(const eastl::vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_ *);
        vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_(unsigned int, const rw::math::fpu::Vector4Template_float_0_ *, const eastl::sp_vector_allocator *);
        vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const rw::math::fpu::Vector4Template_float_0_ *);
        const rw::math::fpu::Vector4Template_float_0_ * begin() const;
        rw::math::fpu::Vector4Template_float_0_ * begin();
        const rw::math::fpu::Vector4Template_float_0_ * end() const;
        rw::math::fpu::Vector4Template_float_0_ * end();
        eastl::reverse_iterator<rw::math::fpu::Vector4Template_float_0_ const *> rbegin() const;
        eastl::reverse_iterator<rw::math::fpu::Vector4Template_float_0_ *> rbegin();
        eastl::reverse_iterator<rw::math::fpu::Vector4Template_float_0_ const *> rend() const;
        eastl::reverse_iterator<rw::math::fpu::Vector4Template_float_0_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const rw::math::fpu::Vector4Template_float_0_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const rw::math::fpu::Vector4Template_float_0_ * data() const;
        rw::math::fpu::Vector4Template_float_0_ * data();
        const rw::math::fpu::Vector4Template_float_0_ * operator[](unsigned int) const;
        rw::math::fpu::Vector4Template_float_0_ * operator[](unsigned int);
        const rw::math::fpu::Vector4Template_float_0_ * at(unsigned int) const;
        rw::math::fpu::Vector4Template_float_0_ * at(unsigned int);
        const rw::math::fpu::Vector4Template_float_0_ * front() const;
        rw::math::fpu::Vector4Template_float_0_ * front();
        const rw::math::fpu::Vector4Template_float_0_ * back() const;
        rw::math::fpu::Vector4Template_float_0_ * back();
        void push_back();
        void push_back(const rw::math::fpu::Vector4Template_float_0_ *);
        void pop_back();
        void insert(rw::math::fpu::Vector4Template_float_0_ *, unsigned int, const rw::math::fpu::Vector4Template_float_0_ *);
        rw::math::fpu::Vector4Template_float_0_ * insert(rw::math::fpu::Vector4Template_float_0_ *, const rw::math::fpu::Vector4Template_float_0_ *);
        rw::math::fpu::Vector4Template_float_0_ * erase(rw::math::fpu::Vector4Template_float_0_ *, rw::math::fpu::Vector4Template_float_0_ *);
        rw::math::fpu::Vector4Template_float_0_ * erase(rw::math::fpu::Vector4Template_float_0_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const rw::math::fpu::Vector4Template_float_0_ *);
    protected:
        void DoDestroyValues(rw::math::fpu::Vector4Template_float_0_ *, rw::math::fpu::Vector4Template_float_0_ *);
        void DoAssignValues(unsigned int, const rw::math::fpu::Vector4Template_float_0_ *);
        void DoInsertValues(rw::math::fpu::Vector4Template_float_0_ *, unsigned int, const rw::math::fpu::Vector4Template_float_0_ *);
        void DoInsertValue(rw::math::fpu::Vector4Template_float_0_ *, const rw::math::fpu::Vector4Template_float_0_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__math__fpu__Vector4Template_float_0__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
