#pragma once
namespace SP { class cTribeData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTribeData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xc838, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTribeData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTribeData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTribeData___eastl__sp_vector_allocator_(const eastl::vector_SP__cTribeData___eastl__sp_vector_allocator_ *);
        vector_SP__cTribeData___eastl__sp_vector_allocator_(unsigned int, SP::cTribeData * *, const eastl::sp_vector_allocator *);
        vector_SP__cTribeData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTribeData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTribeData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTribeData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTribeData * *);
        SP::cTribeData * * begin();
        SP::cTribeData * * begin() const;
        SP::cTribeData * * end();
        SP::cTribeData * * end() const;
        eastl::reverse_iterator<SP::cTribeData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTribeData * *> rbegin();
        eastl::reverse_iterator<SP::cTribeData * const *> rend() const;
        eastl::reverse_iterator<SP::cTribeData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTribeData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTribeData * * data();
        SP::cTribeData * * data() const;
        SP::cTribeData * * operator[](unsigned int);
        SP::cTribeData * * operator[](unsigned int) const;
        SP::cTribeData * * at(unsigned int);
        SP::cTribeData * * at(unsigned int) const;
        SP::cTribeData * * front();
        SP::cTribeData * * front() const;
        SP::cTribeData * * back();
        SP::cTribeData * * back() const;
        void push_back();
        void push_back(SP::cTribeData * *);
        void pop_back();
        void insert(SP::cTribeData * *, unsigned int, SP::cTribeData * *);
        SP::cTribeData * * insert(SP::cTribeData * *, SP::cTribeData * *);
        SP::cTribeData * * erase(SP::cTribeData * *, SP::cTribeData * *);
        SP::cTribeData * * erase(SP::cTribeData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTribeData * *);
    protected:
        void DoDestroyValues(SP::cTribeData * *, SP::cTribeData * *);
        void DoAssignValues(unsigned int, SP::cTribeData * *);
        void DoInsertValues(SP::cTribeData * *, unsigned int, SP::cTribeData * *);
        void DoInsertValue(SP::cTribeData * *, SP::cTribeData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTribeData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTribeData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
