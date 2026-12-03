#pragma once
namespace SP { namespace Havok { class cGonzagoHavokObject; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2f247, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_(const eastl::vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_ *);
        vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_(unsigned int, const SP::Havok::cGonzagoHavokObject *, const eastl::sp_vector_allocator *);
        vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Havok::cGonzagoHavokObject *);
        const SP::Havok::cGonzagoHavokObject * begin() const;
        SP::Havok::cGonzagoHavokObject * begin();
        const SP::Havok::cGonzagoHavokObject * end() const;
        SP::Havok::cGonzagoHavokObject * end();
        eastl::reverse_iterator<SP::Havok::cGonzagoHavokObject const *> rbegin() const;
        eastl::reverse_iterator<SP::Havok::cGonzagoHavokObject *> rbegin();
        eastl::reverse_iterator<SP::Havok::cGonzagoHavokObject const *> rend() const;
        eastl::reverse_iterator<SP::Havok::cGonzagoHavokObject *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Havok::cGonzagoHavokObject *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Havok::cGonzagoHavokObject * data() const;
        SP::Havok::cGonzagoHavokObject * data();
        const SP::Havok::cGonzagoHavokObject * operator[](unsigned int) const;
        SP::Havok::cGonzagoHavokObject * operator[](unsigned int);
        const SP::Havok::cGonzagoHavokObject * at(unsigned int) const;
        SP::Havok::cGonzagoHavokObject * at(unsigned int);
        const SP::Havok::cGonzagoHavokObject * front() const;
        SP::Havok::cGonzagoHavokObject * front();
        const SP::Havok::cGonzagoHavokObject * back() const;
        SP::Havok::cGonzagoHavokObject * back();
        void push_back();
        void push_back(const SP::Havok::cGonzagoHavokObject *);
        void pop_back();
        void insert(SP::Havok::cGonzagoHavokObject *, unsigned int, const SP::Havok::cGonzagoHavokObject *);
        SP::Havok::cGonzagoHavokObject * insert(SP::Havok::cGonzagoHavokObject *, const SP::Havok::cGonzagoHavokObject *);
        SP::Havok::cGonzagoHavokObject * erase(SP::Havok::cGonzagoHavokObject *, SP::Havok::cGonzagoHavokObject *);
        SP::Havok::cGonzagoHavokObject * erase(SP::Havok::cGonzagoHavokObject *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Havok::cGonzagoHavokObject *);
    protected:
        void DoDestroyValues(SP::Havok::cGonzagoHavokObject *, SP::Havok::cGonzagoHavokObject *);
        void DoAssignValues(unsigned int, const SP::Havok::cGonzagoHavokObject *);
        void DoInsertValues(SP::Havok::cGonzagoHavokObject *, unsigned int, const SP::Havok::cGonzagoHavokObject *);
        void DoInsertValue(SP::Havok::cGonzagoHavokObject *, const SP::Havok::cGonzagoHavokObject *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Havok__cGonzagoHavokObject_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
