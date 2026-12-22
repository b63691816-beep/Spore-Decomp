#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace graphics { class VertexDescriptor; }}
#include "eastl/VectorBase_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x49a58, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_
    {
    public:
        vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_(const eastl::vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_ *);
        vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_(unsigned int, const rw::graphics::VertexDescriptor * *, const eastl::sp_vector_allocator *);
        vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const rw::graphics::VertexDescriptor * *);
        const rw::graphics::VertexDescriptor * * begin();
        const rw::graphics::VertexDescriptor * * end();
        eastl::reverse_iterator<rw::graphics::VertexDescriptor const * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::VertexDescriptor const * *> rbegin();
        eastl::reverse_iterator<rw::graphics::VertexDescriptor const * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::VertexDescriptor const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const rw::graphics::VertexDescriptor * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const rw::graphics::VertexDescriptor * * data();
        const rw::graphics::VertexDescriptor * * operator[](unsigned int);
        const rw::graphics::VertexDescriptor * * at(unsigned int);
        const rw::graphics::VertexDescriptor * * front();
        const rw::graphics::VertexDescriptor * * back();
        void push_back();
        void push_back(const rw::graphics::VertexDescriptor * *);
        void pop_back();
        void insert(const rw::graphics::VertexDescriptor * *, unsigned int, const rw::graphics::VertexDescriptor * *);
        const rw::graphics::VertexDescriptor * * insert(const rw::graphics::VertexDescriptor * *, const rw::graphics::VertexDescriptor * *);
        const rw::graphics::VertexDescriptor * * erase(const rw::graphics::VertexDescriptor * *, const rw::graphics::VertexDescriptor * *);
        const rw::graphics::VertexDescriptor * * erase(const rw::graphics::VertexDescriptor * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const rw::graphics::VertexDescriptor * *);
    protected:
        void DoDestroyValues(const rw::graphics::VertexDescriptor * *, const rw::graphics::VertexDescriptor * *);
        void DoAssignValues(unsigned int, const rw::graphics::VertexDescriptor * *);
        void DoInsertValues(const rw::graphics::VertexDescriptor * *, unsigned int, const rw::graphics::VertexDescriptor * *);
        void DoInsertValue(const rw::graphics::VertexDescriptor * *, const rw::graphics::VertexDescriptor * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__graphics__VertexDescriptor_const___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
