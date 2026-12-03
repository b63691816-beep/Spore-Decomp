#pragma once
namespace eastl { class fixed_vector_allocator_4_32_4_0_1_; }
namespace rw { namespace graphics { class VertexBuffer; }}
#include "eastl/VectorBase_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x49e6b, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___ : public eastl::VectorBase_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___
    {
    public:
        vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, rw::graphics::VertexBuffer * *, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___(const eastl::fixed_vector_allocator_4_32_4_0_1_ *);
        ~vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___();
        void swap(eastl::vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___ *);
        void assign(unsigned int, rw::graphics::VertexBuffer * *);
        rw::graphics::VertexBuffer * * begin();
        rw::graphics::VertexBuffer * * begin() const;
        rw::graphics::VertexBuffer * * end();
        rw::graphics::VertexBuffer * * end() const;
        eastl::reverse_iterator<rw::graphics::VertexBuffer * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::VertexBuffer * *> rbegin();
        eastl::reverse_iterator<rw::graphics::VertexBuffer * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::VertexBuffer * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::graphics::VertexBuffer * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::graphics::VertexBuffer * * data();
        rw::graphics::VertexBuffer * * data() const;
        rw::graphics::VertexBuffer * * operator[](unsigned int);
        rw::graphics::VertexBuffer * * operator[](unsigned int) const;
        rw::graphics::VertexBuffer * * at(unsigned int);
        rw::graphics::VertexBuffer * * at(unsigned int) const;
        rw::graphics::VertexBuffer * * front();
        rw::graphics::VertexBuffer * * front() const;
        rw::graphics::VertexBuffer * * back();
        rw::graphics::VertexBuffer * * back() const;
        void push_back();
        void push_back(rw::graphics::VertexBuffer * *);
        void pop_back();
        void insert(rw::graphics::VertexBuffer * *, unsigned int, rw::graphics::VertexBuffer * *);
        rw::graphics::VertexBuffer * * insert(rw::graphics::VertexBuffer * *, rw::graphics::VertexBuffer * *);
        rw::graphics::VertexBuffer * * erase(rw::graphics::VertexBuffer * *, rw::graphics::VertexBuffer * *);
        rw::graphics::VertexBuffer * * erase(rw::graphics::VertexBuffer * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::graphics::VertexBuffer * *);
    protected:
        void DoDestroyValues(rw::graphics::VertexBuffer * *, rw::graphics::VertexBuffer * *);
        void DoAssignValues(unsigned int, rw::graphics::VertexBuffer * *);
        void DoInsertValues(rw::graphics::VertexBuffer * *, unsigned int, rw::graphics::VertexBuffer * *);
        void DoInsertValue(rw::graphics::VertexBuffer * *, rw::graphics::VertexBuffer * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___) == 0x14, "eastl::vector_rw__graphics__VertexBuffer___eastl__fixed_vector_allocator_4_32_4_0_1___ size mismatch vs pre-release PDB");
}
