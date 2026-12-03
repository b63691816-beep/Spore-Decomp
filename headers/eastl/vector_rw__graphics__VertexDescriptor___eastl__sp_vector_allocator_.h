#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace graphics { class VertexDescriptor; }}
#include "eastl/VectorBase_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x37106, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_
    {
    public:
        vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_(const eastl::vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_ *);
        vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_(unsigned int, rw::graphics::VertexDescriptor * *, const eastl::sp_vector_allocator *);
        vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, rw::graphics::VertexDescriptor * *);
        rw::graphics::VertexDescriptor * * begin();
        rw::graphics::VertexDescriptor * * begin() const;
        rw::graphics::VertexDescriptor * * end();
        rw::graphics::VertexDescriptor * * end() const;
        eastl::reverse_iterator<rw::graphics::VertexDescriptor * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::VertexDescriptor * *> rbegin();
        eastl::reverse_iterator<rw::graphics::VertexDescriptor * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::VertexDescriptor * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::graphics::VertexDescriptor * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::graphics::VertexDescriptor * * data();
        rw::graphics::VertexDescriptor * * data() const;
        rw::graphics::VertexDescriptor * * operator[](unsigned int);
        rw::graphics::VertexDescriptor * * operator[](unsigned int) const;
        rw::graphics::VertexDescriptor * * at(unsigned int);
        rw::graphics::VertexDescriptor * * at(unsigned int) const;
        rw::graphics::VertexDescriptor * * front();
        rw::graphics::VertexDescriptor * * front() const;
        rw::graphics::VertexDescriptor * * back();
        rw::graphics::VertexDescriptor * * back() const;
        void push_back();
        void push_back(rw::graphics::VertexDescriptor * *);
        void pop_back();
        void insert(rw::graphics::VertexDescriptor * *, unsigned int, rw::graphics::VertexDescriptor * *);
        rw::graphics::VertexDescriptor * * insert(rw::graphics::VertexDescriptor * *, rw::graphics::VertexDescriptor * *);
        rw::graphics::VertexDescriptor * * erase(rw::graphics::VertexDescriptor * *, rw::graphics::VertexDescriptor * *);
        rw::graphics::VertexDescriptor * * erase(rw::graphics::VertexDescriptor * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::graphics::VertexDescriptor * *);
    protected:
        void DoDestroyValues(rw::graphics::VertexDescriptor * *, rw::graphics::VertexDescriptor * *);
        void DoAssignValues(unsigned int, rw::graphics::VertexDescriptor * *);
        void DoInsertValues(rw::graphics::VertexDescriptor * *, unsigned int, rw::graphics::VertexDescriptor * *);
        void DoInsertValue(rw::graphics::VertexDescriptor * *, rw::graphics::VertexDescriptor * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
