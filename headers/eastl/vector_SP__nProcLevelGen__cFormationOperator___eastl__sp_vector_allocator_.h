#pragma once
namespace SP { namespace nProcLevelGen { class cFormationOperator; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fa3a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_(const eastl::vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_ *);
        vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_(unsigned int, SP::nProcLevelGen::cFormationOperator * *, const eastl::sp_vector_allocator *);
        vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::nProcLevelGen::cFormationOperator * *);
        SP::nProcLevelGen::cFormationOperator * * begin();
        SP::nProcLevelGen::cFormationOperator * * begin() const;
        SP::nProcLevelGen::cFormationOperator * * end();
        SP::nProcLevelGen::cFormationOperator * * end() const;
        eastl::reverse_iterator<SP::nProcLevelGen::cFormationOperator * const *> rbegin() const;
        eastl::reverse_iterator<SP::nProcLevelGen::cFormationOperator * *> rbegin();
        eastl::reverse_iterator<SP::nProcLevelGen::cFormationOperator * const *> rend() const;
        eastl::reverse_iterator<SP::nProcLevelGen::cFormationOperator * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::nProcLevelGen::cFormationOperator * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::nProcLevelGen::cFormationOperator * * data();
        SP::nProcLevelGen::cFormationOperator * * data() const;
        SP::nProcLevelGen::cFormationOperator * * operator[](unsigned int);
        SP::nProcLevelGen::cFormationOperator * * operator[](unsigned int) const;
        SP::nProcLevelGen::cFormationOperator * * at(unsigned int);
        SP::nProcLevelGen::cFormationOperator * * at(unsigned int) const;
        SP::nProcLevelGen::cFormationOperator * * front();
        SP::nProcLevelGen::cFormationOperator * * front() const;
        SP::nProcLevelGen::cFormationOperator * * back();
        SP::nProcLevelGen::cFormationOperator * * back() const;
        void push_back();
        void push_back(SP::nProcLevelGen::cFormationOperator * *);
        void pop_back();
        void insert(SP::nProcLevelGen::cFormationOperator * *, unsigned int, SP::nProcLevelGen::cFormationOperator * *);
        SP::nProcLevelGen::cFormationOperator * * insert(SP::nProcLevelGen::cFormationOperator * *, SP::nProcLevelGen::cFormationOperator * *);
        SP::nProcLevelGen::cFormationOperator * * erase(SP::nProcLevelGen::cFormationOperator * *, SP::nProcLevelGen::cFormationOperator * *);
        SP::nProcLevelGen::cFormationOperator * * erase(SP::nProcLevelGen::cFormationOperator * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::nProcLevelGen::cFormationOperator * *);
    protected:
        void DoDestroyValues(SP::nProcLevelGen::cFormationOperator * *, SP::nProcLevelGen::cFormationOperator * *);
        void DoAssignValues(unsigned int, SP::nProcLevelGen::cFormationOperator * *);
        void DoInsertValues(SP::nProcLevelGen::cFormationOperator * *, unsigned int, SP::nProcLevelGen::cFormationOperator * *);
        void DoInsertValue(SP::nProcLevelGen::cFormationOperator * *, SP::nProcLevelGen::cFormationOperator * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__nProcLevelGen__cFormationOperator___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
