#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace graphics { class VertexBuffer; }}
#include "eastl/VectorBase_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c893, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_
    {
    public:
        vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_(const eastl::vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_ *);
        vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_(unsigned int, rw::graphics::VertexBuffer * *, const eastl::sp_vector_allocator *);
        vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_ *);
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

    static_assert(sizeof(vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
