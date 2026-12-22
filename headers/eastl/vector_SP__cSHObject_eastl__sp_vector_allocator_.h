#pragma once
namespace SP { class cSHObject; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSHObject_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46a1c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSHObject_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSHObject_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSHObject_eastl__sp_vector_allocator_(const eastl::vector_SP__cSHObject_eastl__sp_vector_allocator_ *);
        vector_SP__cSHObject_eastl__sp_vector_allocator_(unsigned int, const SP::cSHObject *, const eastl::sp_vector_allocator *);
        vector_SP__cSHObject_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSHObject_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSHObject_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSHObject_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSHObject *);
        const SP::cSHObject * begin() const;
        SP::cSHObject * begin();
        const SP::cSHObject * end() const;
        SP::cSHObject * end();
        eastl::reverse_iterator<SP::cSHObject const *> rbegin() const;
        eastl::reverse_iterator<SP::cSHObject *> rbegin();
        eastl::reverse_iterator<SP::cSHObject const *> rend() const;
        eastl::reverse_iterator<SP::cSHObject *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSHObject *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSHObject * data() const;
        SP::cSHObject * data();
        const SP::cSHObject * operator[](unsigned int) const;
        SP::cSHObject * operator[](unsigned int);
        const SP::cSHObject * at(unsigned int) const;
        SP::cSHObject * at(unsigned int);
        const SP::cSHObject * front() const;
        SP::cSHObject * front();
        const SP::cSHObject * back() const;
        SP::cSHObject * back();
        void push_back();
        void push_back(const SP::cSHObject *);
        void pop_back();
        void insert(SP::cSHObject *, unsigned int, const SP::cSHObject *);
        SP::cSHObject * insert(SP::cSHObject *, const SP::cSHObject *);
        SP::cSHObject * erase(SP::cSHObject *, SP::cSHObject *);
        SP::cSHObject * erase(SP::cSHObject *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSHObject *);
    protected:
        void DoDestroyValues(SP::cSHObject *, SP::cSHObject *);
        void DoAssignValues(unsigned int, const SP::cSHObject *);
        void DoInsertValues(SP::cSHObject *, unsigned int, const SP::cSHObject *);
        void DoInsertValue(SP::cSHObject *, const SP::cSHObject *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSHObject_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSHObject_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
