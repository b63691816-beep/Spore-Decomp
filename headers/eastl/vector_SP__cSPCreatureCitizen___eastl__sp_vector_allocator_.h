#pragma once
namespace SP { class cSPCreatureCitizen; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x28b3c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_ *);
        vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_(unsigned int, SP::cSPCreatureCitizen * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSPCreatureCitizen * *);
        SP::cSPCreatureCitizen * * begin();
        SP::cSPCreatureCitizen * * begin() const;
        SP::cSPCreatureCitizen * * end();
        SP::cSPCreatureCitizen * * end() const;
        eastl::reverse_iterator<SP::cSPCreatureCitizen * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPCreatureCitizen * *> rbegin();
        eastl::reverse_iterator<SP::cSPCreatureCitizen * const *> rend() const;
        eastl::reverse_iterator<SP::cSPCreatureCitizen * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPCreatureCitizen * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPCreatureCitizen * * data();
        SP::cSPCreatureCitizen * * data() const;
        SP::cSPCreatureCitizen * * operator[](unsigned int);
        SP::cSPCreatureCitizen * * operator[](unsigned int) const;
        SP::cSPCreatureCitizen * * at(unsigned int);
        SP::cSPCreatureCitizen * * at(unsigned int) const;
        SP::cSPCreatureCitizen * * front();
        SP::cSPCreatureCitizen * * front() const;
        SP::cSPCreatureCitizen * * back();
        SP::cSPCreatureCitizen * * back() const;
        void push_back();
        void push_back(SP::cSPCreatureCitizen * *);
        void pop_back();
        void insert(SP::cSPCreatureCitizen * *, unsigned int, SP::cSPCreatureCitizen * *);
        SP::cSPCreatureCitizen * * insert(SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *);
        SP::cSPCreatureCitizen * * erase(SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *);
        SP::cSPCreatureCitizen * * erase(SP::cSPCreatureCitizen * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPCreatureCitizen * *);
    protected:
        void DoDestroyValues(SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *);
        void DoAssignValues(unsigned int, SP::cSPCreatureCitizen * *);
        void DoInsertValues(SP::cSPCreatureCitizen * *, unsigned int, SP::cSPCreatureCitizen * *);
        void DoInsertValue(SP::cSPCreatureCitizen * *, SP::cSPCreatureCitizen * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPCreatureCitizen___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
