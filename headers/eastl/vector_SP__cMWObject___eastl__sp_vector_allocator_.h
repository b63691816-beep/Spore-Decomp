#pragma once
namespace SP { class cMWObject; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMWObject___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29cd9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMWObject___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMWObject___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMWObject___eastl__sp_vector_allocator_(const eastl::vector_SP__cMWObject___eastl__sp_vector_allocator_ *);
        vector_SP__cMWObject___eastl__sp_vector_allocator_(unsigned int, SP::cMWObject * *, const eastl::sp_vector_allocator *);
        vector_SP__cMWObject___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMWObject___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMWObject___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMWObject___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cMWObject * *);
        SP::cMWObject * * begin();
        SP::cMWObject * * begin() const;
        SP::cMWObject * * end();
        SP::cMWObject * * end() const;
        eastl::reverse_iterator<SP::cMWObject * const *> rbegin() const;
        eastl::reverse_iterator<SP::cMWObject * *> rbegin();
        eastl::reverse_iterator<SP::cMWObject * const *> rend() const;
        eastl::reverse_iterator<SP::cMWObject * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cMWObject * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cMWObject * * data();
        SP::cMWObject * * data() const;
        SP::cMWObject * * operator[](unsigned int);
        SP::cMWObject * * operator[](unsigned int) const;
        SP::cMWObject * * at(unsigned int);
        SP::cMWObject * * at(unsigned int) const;
        SP::cMWObject * * front();
        SP::cMWObject * * front() const;
        SP::cMWObject * * back();
        SP::cMWObject * * back() const;
        void push_back();
        void push_back(SP::cMWObject * *);
        void pop_back();
        void insert(SP::cMWObject * *, unsigned int, SP::cMWObject * *);
        SP::cMWObject * * insert(SP::cMWObject * *, SP::cMWObject * *);
        SP::cMWObject * * erase(SP::cMWObject * *, SP::cMWObject * *);
        SP::cMWObject * * erase(SP::cMWObject * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cMWObject * *);
    protected:
        void DoDestroyValues(SP::cMWObject * *, SP::cMWObject * *);
        void DoAssignValues(unsigned int, SP::cMWObject * *);
        void DoInsertValues(SP::cMWObject * *, unsigned int, SP::cMWObject * *);
        void DoInsertValue(SP::cMWObject * *, SP::cMWObject * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMWObject___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMWObject___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
