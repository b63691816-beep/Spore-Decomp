#pragma once
namespace EA { class AutoRefCount_SP__cSPCreatureCitizen_; }
namespace SP { class cSPCreatureBase; }
namespace eastl { class sp_vector_allocator; }
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "eastl/VectorBase_SP__cSPCreatureBase___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x30d29, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPCreatureBase___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_ *);
        vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_(unsigned int, SP::cSPCreatureBase * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSPCreatureBase * *);
        SP::cSPCreatureBase * * begin();
        SP::cSPCreatureBase * * begin() const;
        SP::cSPCreatureBase * * end();
        SP::cSPCreatureBase * * end() const;
        eastl::reverse_iterator<SP::cSPCreatureBase * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPCreatureBase * *> rbegin();
        eastl::reverse_iterator<SP::cSPCreatureBase * const *> rend() const;
        eastl::reverse_iterator<SP::cSPCreatureBase * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPCreatureBase * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPCreatureBase * * data();
        SP::cSPCreatureBase * * data() const;
        SP::cSPCreatureBase * * operator[](unsigned int);
        SP::cSPCreatureBase * * operator[](unsigned int) const;
        SP::cSPCreatureBase * * at(unsigned int);
        SP::cSPCreatureBase * * at(unsigned int) const;
        SP::cSPCreatureBase * * front();
        SP::cSPCreatureBase * * front() const;
        SP::cSPCreatureBase * * back();
        SP::cSPCreatureBase * * back() const;
        void push_back();
        void push_back(SP::cSPCreatureBase * *);
        void pop_back();
        void insert(SP::cSPCreatureBase * *, const EA::AutoRefCount_SP__cSPCreatureCitizen_ *, const EA::AutoRefCount_SP__cSPCreatureCitizen_ *);
        void insert(SP::cSPCreatureBase * *, unsigned int, SP::cSPCreatureBase * *);
        SP::cSPCreatureBase * * insert(SP::cSPCreatureBase * *, SP::cSPCreatureBase * *);
        SP::cSPCreatureBase * * erase(SP::cSPCreatureBase * *, SP::cSPCreatureBase * *);
        SP::cSPCreatureBase * * erase(SP::cSPCreatureBase * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPCreatureBase * *);
    protected:
        void DoDestroyValues(SP::cSPCreatureBase * *, SP::cSPCreatureBase * *);
        void DoAssignValues(unsigned int, SP::cSPCreatureBase * *);
        void DoInsertValues(SP::cSPCreatureBase * *, unsigned int, SP::cSPCreatureBase * *);
        void DoInsertValue(SP::cSPCreatureBase * *, SP::cSPCreatureBase * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPCreatureBase___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
