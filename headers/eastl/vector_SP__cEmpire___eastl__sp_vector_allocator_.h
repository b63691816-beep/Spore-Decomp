#pragma once
namespace SP { class cEmpire; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEmpire___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2554f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEmpire___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEmpire___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEmpire___eastl__sp_vector_allocator_(const eastl::vector_SP__cEmpire___eastl__sp_vector_allocator_ *);
        vector_SP__cEmpire___eastl__sp_vector_allocator_(unsigned int, SP::cEmpire * *, const eastl::sp_vector_allocator *);
        vector_SP__cEmpire___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEmpire___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEmpire___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEmpire___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cEmpire * *);
        SP::cEmpire * * begin();
        SP::cEmpire * * begin() const;
        SP::cEmpire * * end();
        SP::cEmpire * * end() const;
        eastl::reverse_iterator<SP::cEmpire * const *> rbegin() const;
        eastl::reverse_iterator<SP::cEmpire * *> rbegin();
        eastl::reverse_iterator<SP::cEmpire * const *> rend() const;
        eastl::reverse_iterator<SP::cEmpire * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cEmpire * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cEmpire * * data();
        SP::cEmpire * * data() const;
        SP::cEmpire * * operator[](unsigned int);
        SP::cEmpire * * operator[](unsigned int) const;
        SP::cEmpire * * at(unsigned int);
        SP::cEmpire * * at(unsigned int) const;
        SP::cEmpire * * front();
        SP::cEmpire * * front() const;
        SP::cEmpire * * back();
        SP::cEmpire * * back() const;
        void push_back();
        void push_back(SP::cEmpire * *);
        void pop_back();
        void insert(SP::cEmpire * *, unsigned int, SP::cEmpire * *);
        SP::cEmpire * * insert(SP::cEmpire * *, SP::cEmpire * *);
        SP::cEmpire * * erase(SP::cEmpire * *, SP::cEmpire * *);
        SP::cEmpire * * erase(SP::cEmpire * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cEmpire * *);
    protected:
        void DoDestroyValues(SP::cEmpire * *, SP::cEmpire * *);
        void DoAssignValues(unsigned int, SP::cEmpire * *);
        void DoInsertValues(SP::cEmpire * *, unsigned int, SP::cEmpire * *);
        void DoInsertValue(SP::cEmpire * *, SP::cEmpire * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEmpire___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEmpire___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
