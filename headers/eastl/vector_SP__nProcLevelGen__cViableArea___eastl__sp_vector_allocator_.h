#pragma once
namespace SP { namespace nProcLevelGen { class cViableArea; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c1b4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_(const eastl::vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_ *);
        vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_(unsigned int, SP::nProcLevelGen::cViableArea * *, const eastl::sp_vector_allocator *);
        vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::nProcLevelGen::cViableArea * *);
        SP::nProcLevelGen::cViableArea * * begin();
        SP::nProcLevelGen::cViableArea * * begin() const;
        SP::nProcLevelGen::cViableArea * * end();
        SP::nProcLevelGen::cViableArea * * end() const;
        eastl::reverse_iterator<SP::nProcLevelGen::cViableArea * const *> rbegin() const;
        eastl::reverse_iterator<SP::nProcLevelGen::cViableArea * *> rbegin();
        eastl::reverse_iterator<SP::nProcLevelGen::cViableArea * const *> rend() const;
        eastl::reverse_iterator<SP::nProcLevelGen::cViableArea * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::nProcLevelGen::cViableArea * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::nProcLevelGen::cViableArea * * data();
        SP::nProcLevelGen::cViableArea * * data() const;
        SP::nProcLevelGen::cViableArea * * operator[](unsigned int);
        SP::nProcLevelGen::cViableArea * * operator[](unsigned int) const;
        SP::nProcLevelGen::cViableArea * * at(unsigned int);
        SP::nProcLevelGen::cViableArea * * at(unsigned int) const;
        SP::nProcLevelGen::cViableArea * * front();
        SP::nProcLevelGen::cViableArea * * front() const;
        SP::nProcLevelGen::cViableArea * * back();
        SP::nProcLevelGen::cViableArea * * back() const;
        void push_back();
        void push_back(SP::nProcLevelGen::cViableArea * *);
        void pop_back();
        void insert(SP::nProcLevelGen::cViableArea * *, unsigned int, SP::nProcLevelGen::cViableArea * *);
        SP::nProcLevelGen::cViableArea * * insert(SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *);
        SP::nProcLevelGen::cViableArea * * erase(SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *);
        SP::nProcLevelGen::cViableArea * * erase(SP::nProcLevelGen::cViableArea * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::nProcLevelGen::cViableArea * *);
    protected:
        void DoDestroyValues(SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *);
        void DoAssignValues(unsigned int, SP::nProcLevelGen::cViableArea * *);
        void DoInsertValues(SP::nProcLevelGen::cViableArea * *, unsigned int, SP::nProcLevelGen::cViableArea * *);
        void DoInsertValue(SP::nProcLevelGen::cViableArea * *, SP::nProcLevelGen::cViableArea * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__nProcLevelGen__cViableArea___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
