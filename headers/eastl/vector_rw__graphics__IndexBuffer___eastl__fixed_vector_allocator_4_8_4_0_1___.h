#pragma once
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
namespace rw { namespace graphics { class IndexBuffer; }}
#include "eastl/VectorBase_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x48427, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___ : public eastl::VectorBase_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, rw::graphics::IndexBuffer * *, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___();
        void swap(eastl::vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        void assign(unsigned int, rw::graphics::IndexBuffer * *);
        rw::graphics::IndexBuffer * * begin();
        rw::graphics::IndexBuffer * * begin() const;
        rw::graphics::IndexBuffer * * end();
        rw::graphics::IndexBuffer * * end() const;
        eastl::reverse_iterator<rw::graphics::IndexBuffer * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::IndexBuffer * *> rbegin();
        eastl::reverse_iterator<rw::graphics::IndexBuffer * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::IndexBuffer * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::graphics::IndexBuffer * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::graphics::IndexBuffer * * data();
        rw::graphics::IndexBuffer * * data() const;
        rw::graphics::IndexBuffer * * operator[](unsigned int);
        rw::graphics::IndexBuffer * * operator[](unsigned int) const;
        rw::graphics::IndexBuffer * * at(unsigned int);
        rw::graphics::IndexBuffer * * at(unsigned int) const;
        rw::graphics::IndexBuffer * * front();
        rw::graphics::IndexBuffer * * front() const;
        rw::graphics::IndexBuffer * * back();
        rw::graphics::IndexBuffer * * back() const;
        void push_back();
        void push_back(rw::graphics::IndexBuffer * *);
        void pop_back();
        void insert(rw::graphics::IndexBuffer * *, unsigned int, rw::graphics::IndexBuffer * *);
        rw::graphics::IndexBuffer * * insert(rw::graphics::IndexBuffer * *, rw::graphics::IndexBuffer * *);
        rw::graphics::IndexBuffer * * erase(rw::graphics::IndexBuffer * *, rw::graphics::IndexBuffer * *);
        rw::graphics::IndexBuffer * * erase(rw::graphics::IndexBuffer * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::graphics::IndexBuffer * *);
    protected:
        void DoDestroyValues(rw::graphics::IndexBuffer * *, rw::graphics::IndexBuffer * *);
        void DoAssignValues(unsigned int, rw::graphics::IndexBuffer * *);
        void DoInsertValues(rw::graphics::IndexBuffer * *, unsigned int, rw::graphics::IndexBuffer * *);
        void DoInsertValue(rw::graphics::IndexBuffer * *, rw::graphics::IndexBuffer * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::vector_rw__graphics__IndexBuffer___eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
