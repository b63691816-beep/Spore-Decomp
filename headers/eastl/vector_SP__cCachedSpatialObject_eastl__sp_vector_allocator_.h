#pragma once
namespace SP { class cCachedSpatialObject; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCachedSpatialObject_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xd5ce, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCachedSpatialObject_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_(const eastl::vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_ *);
        vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_(unsigned int, const SP::cCachedSpatialObject *, const eastl::sp_vector_allocator *);
        vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCachedSpatialObject *);
        const SP::cCachedSpatialObject * begin() const;
        SP::cCachedSpatialObject * begin();
        const SP::cCachedSpatialObject * end() const;
        SP::cCachedSpatialObject * end();
        eastl::reverse_iterator<SP::cCachedSpatialObject const *> rbegin() const;
        eastl::reverse_iterator<SP::cCachedSpatialObject *> rbegin();
        eastl::reverse_iterator<SP::cCachedSpatialObject const *> rend() const;
        eastl::reverse_iterator<SP::cCachedSpatialObject *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCachedSpatialObject *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCachedSpatialObject * data() const;
        SP::cCachedSpatialObject * data();
        const SP::cCachedSpatialObject * operator[](unsigned int) const;
        SP::cCachedSpatialObject * operator[](unsigned int);
        const SP::cCachedSpatialObject * at(unsigned int) const;
        SP::cCachedSpatialObject * at(unsigned int);
        const SP::cCachedSpatialObject * front() const;
        SP::cCachedSpatialObject * front();
        const SP::cCachedSpatialObject * back() const;
        SP::cCachedSpatialObject * back();
        void push_back();
        void push_back(const SP::cCachedSpatialObject *);
        void pop_back();
        void insert(SP::cCachedSpatialObject *, unsigned int, const SP::cCachedSpatialObject *);
        SP::cCachedSpatialObject * insert(SP::cCachedSpatialObject *, const SP::cCachedSpatialObject *);
        SP::cCachedSpatialObject * erase(SP::cCachedSpatialObject *, SP::cCachedSpatialObject *);
        SP::cCachedSpatialObject * erase(SP::cCachedSpatialObject *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCachedSpatialObject *);
    protected:
        void DoDestroyValues(SP::cCachedSpatialObject *, SP::cCachedSpatialObject *);
        void DoAssignValues(unsigned int, const SP::cCachedSpatialObject *);
        void DoInsertValues(SP::cCachedSpatialObject *, unsigned int, const SP::cCachedSpatialObject *);
        void DoInsertValue(SP::cCachedSpatialObject *, const SP::cCachedSpatialObject *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCachedSpatialObject_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
