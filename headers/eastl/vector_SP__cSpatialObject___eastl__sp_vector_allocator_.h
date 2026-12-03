#pragma once
namespace SP { class cSpatialObject; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSpatialObject___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2954e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSpatialObject___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSpatialObject___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSpatialObject___eastl__sp_vector_allocator_(const eastl::vector_SP__cSpatialObject___eastl__sp_vector_allocator_ *);
        vector_SP__cSpatialObject___eastl__sp_vector_allocator_(unsigned int, SP::cSpatialObject * *, const eastl::sp_vector_allocator *);
        vector_SP__cSpatialObject___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSpatialObject___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSpatialObject___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSpatialObject___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSpatialObject * *);
        SP::cSpatialObject * * begin();
        SP::cSpatialObject * * begin() const;
        SP::cSpatialObject * * end();
        SP::cSpatialObject * * end() const;
        eastl::reverse_iterator<SP::cSpatialObject * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSpatialObject * *> rbegin();
        eastl::reverse_iterator<SP::cSpatialObject * const *> rend() const;
        eastl::reverse_iterator<SP::cSpatialObject * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSpatialObject * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSpatialObject * * data();
        SP::cSpatialObject * * data() const;
        SP::cSpatialObject * * operator[](unsigned int);
        SP::cSpatialObject * * operator[](unsigned int) const;
        SP::cSpatialObject * * at(unsigned int);
        SP::cSpatialObject * * at(unsigned int) const;
        SP::cSpatialObject * * front();
        SP::cSpatialObject * * front() const;
        SP::cSpatialObject * * back();
        SP::cSpatialObject * * back() const;
        void push_back();
        void push_back(SP::cSpatialObject * *);
        void pop_back();
        void insert(SP::cSpatialObject * *, unsigned int, SP::cSpatialObject * *);
        SP::cSpatialObject * * insert(SP::cSpatialObject * *, SP::cSpatialObject * *);
        SP::cSpatialObject * * erase(SP::cSpatialObject * *, SP::cSpatialObject * *);
        SP::cSpatialObject * * erase(SP::cSpatialObject * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSpatialObject * *);
    protected:
        void DoDestroyValues(SP::cSpatialObject * *, SP::cSpatialObject * *);
        void DoAssignValues(unsigned int, SP::cSpatialObject * *);
        void DoInsertValues(SP::cSpatialObject * *, unsigned int, SP::cSpatialObject * *);
        void DoInsertValue(SP::cSpatialObject * *, SP::cSpatialObject * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSpatialObject___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSpatialObject___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
