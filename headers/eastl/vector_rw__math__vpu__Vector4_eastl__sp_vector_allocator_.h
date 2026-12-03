#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace math { namespace vpu { class Vector4; }}}
#include "eastl/VectorBase_rw__math__vpu__Vector4_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46a52, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__math__vpu__Vector4_eastl__sp_vector_allocator_
    {
    public:
        vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_(const eastl::vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_ *);
        vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_(unsigned int, const rw::math::vpu::Vector4 *, const eastl::sp_vector_allocator *);
        vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_ *);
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

    static_assert(sizeof(vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
