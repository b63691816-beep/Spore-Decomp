#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace collision { class TriangleKDTreeProcedural; }}
#include "eastl/VectorBase_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c416, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_
    {
    public:
        vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_(const eastl::vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_ *);
        vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_(unsigned int, rw::collision::TriangleKDTreeProcedural * *, const eastl::sp_vector_allocator *);
        vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, rw::collision::TriangleKDTreeProcedural * *);
        rw::collision::TriangleKDTreeProcedural * * begin();
        rw::collision::TriangleKDTreeProcedural * * begin() const;
        rw::collision::TriangleKDTreeProcedural * * end();
        rw::collision::TriangleKDTreeProcedural * * end() const;
        eastl::reverse_iterator<rw::collision::TriangleKDTreeProcedural * const *> rbegin() const;
        eastl::reverse_iterator<rw::collision::TriangleKDTreeProcedural * *> rbegin();
        eastl::reverse_iterator<rw::collision::TriangleKDTreeProcedural * const *> rend() const;
        eastl::reverse_iterator<rw::collision::TriangleKDTreeProcedural * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::collision::TriangleKDTreeProcedural * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::collision::TriangleKDTreeProcedural * * data();
        rw::collision::TriangleKDTreeProcedural * * data() const;
        rw::collision::TriangleKDTreeProcedural * * operator[](unsigned int);
        rw::collision::TriangleKDTreeProcedural * * operator[](unsigned int) const;
        rw::collision::TriangleKDTreeProcedural * * at(unsigned int);
        rw::collision::TriangleKDTreeProcedural * * at(unsigned int) const;
        rw::collision::TriangleKDTreeProcedural * * front();
        rw::collision::TriangleKDTreeProcedural * * front() const;
        rw::collision::TriangleKDTreeProcedural * * back();
        rw::collision::TriangleKDTreeProcedural * * back() const;
        void push_back();
        void push_back(rw::collision::TriangleKDTreeProcedural * *);
        void pop_back();
        void insert(rw::collision::TriangleKDTreeProcedural * *, unsigned int, rw::collision::TriangleKDTreeProcedural * *);
        rw::collision::TriangleKDTreeProcedural * * insert(rw::collision::TriangleKDTreeProcedural * *, rw::collision::TriangleKDTreeProcedural * *);
        rw::collision::TriangleKDTreeProcedural * * erase(rw::collision::TriangleKDTreeProcedural * *, rw::collision::TriangleKDTreeProcedural * *);
        rw::collision::TriangleKDTreeProcedural * * erase(rw::collision::TriangleKDTreeProcedural * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::collision::TriangleKDTreeProcedural * *);
    protected:
        void DoDestroyValues(rw::collision::TriangleKDTreeProcedural * *, rw::collision::TriangleKDTreeProcedural * *);
        void DoAssignValues(unsigned int, rw::collision::TriangleKDTreeProcedural * *);
        void DoInsertValues(rw::collision::TriangleKDTreeProcedural * *, unsigned int, rw::collision::TriangleKDTreeProcedural * *);
        void DoInsertValue(rw::collision::TriangleKDTreeProcedural * *, rw::collision::TriangleKDTreeProcedural * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__collision__TriangleKDTreeProcedural___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
