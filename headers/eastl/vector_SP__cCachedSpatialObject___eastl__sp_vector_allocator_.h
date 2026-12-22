#pragma once
namespace SP { class cCachedSpatialObject; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCachedSpatialObject___eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_SP__cCachedSpatialObject_____.h"
// Generated from App1.pdb TPI stream - type_index=0xd651, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCachedSpatialObject___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_(const eastl::vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_ *);
        vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_(unsigned int, SP::cCachedSpatialObject * *, const eastl::sp_vector_allocator *);
        vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cCachedSpatialObject * *);
        SP::cCachedSpatialObject * * begin();
        SP::cCachedSpatialObject * * begin() const;
        SP::cCachedSpatialObject * * end();
        SP::cCachedSpatialObject * * end() const;
        eastl::reverse_iterator<SP::cCachedSpatialObject * const *> rbegin() const;
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ rbegin();
        eastl::reverse_iterator<SP::cCachedSpatialObject * const *> rend() const;
        eastl::reverse_iterator_SP__cCachedSpatialObject_____ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cCachedSpatialObject * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cCachedSpatialObject * * data();
        SP::cCachedSpatialObject * * data() const;
        SP::cCachedSpatialObject * * operator[](unsigned int);
        SP::cCachedSpatialObject * * operator[](unsigned int) const;
        SP::cCachedSpatialObject * * at(unsigned int);
        SP::cCachedSpatialObject * * at(unsigned int) const;
        SP::cCachedSpatialObject * * front();
        SP::cCachedSpatialObject * * front() const;
        SP::cCachedSpatialObject * * back();
        SP::cCachedSpatialObject * * back() const;
        void push_back();
        void push_back(SP::cCachedSpatialObject * *);
        void pop_back();
        void insert(SP::cCachedSpatialObject * *, unsigned int, SP::cCachedSpatialObject * *);
        SP::cCachedSpatialObject * * insert(SP::cCachedSpatialObject * *, SP::cCachedSpatialObject * *);
        SP::cCachedSpatialObject * * erase(SP::cCachedSpatialObject * *, SP::cCachedSpatialObject * *);
        SP::cCachedSpatialObject * * erase(SP::cCachedSpatialObject * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cCachedSpatialObject * *);
    protected:
        void DoDestroyValues(SP::cCachedSpatialObject * *, SP::cCachedSpatialObject * *);
        void DoAssignValues(unsigned int, SP::cCachedSpatialObject * *);
        void DoInsertValues(SP::cCachedSpatialObject * *, unsigned int, SP::cCachedSpatialObject * *);
        void DoInsertValue(SP::cCachedSpatialObject * *, SP::cCachedSpatialObject * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCachedSpatialObject___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
