#pragma once
namespace SP { class cGameData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x31798, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameData___eastl__sp_vector_allocator_(const eastl::vector_SP__cGameData___eastl__sp_vector_allocator_ *);
        vector_SP__cGameData___eastl__sp_vector_allocator_(unsigned int, SP::cGameData * *, const eastl::sp_vector_allocator *);
        vector_SP__cGameData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cGameData * *);
        SP::cGameData * * begin();
        SP::cGameData * * begin() const;
        SP::cGameData * * end();
        SP::cGameData * * end() const;
        eastl::reverse_iterator<SP::cGameData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameData * *> rbegin();
        eastl::reverse_iterator<SP::cGameData * const *> rend() const;
        eastl::reverse_iterator<SP::cGameData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cGameData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cGameData * * data();
        SP::cGameData * * data() const;
        SP::cGameData * * operator[](unsigned int);
        SP::cGameData * * operator[](unsigned int) const;
        SP::cGameData * * at(unsigned int);
        SP::cGameData * * at(unsigned int) const;
        SP::cGameData * * front();
        SP::cGameData * * front() const;
        SP::cGameData * * back();
        SP::cGameData * * back() const;
        void push_back();
        void push_back(SP::cGameData * *);
        void pop_back();
        void insert(SP::cGameData * *, unsigned int, SP::cGameData * *);
        SP::cGameData * * insert(SP::cGameData * *, SP::cGameData * *);
        SP::cGameData * * erase(SP::cGameData * *, SP::cGameData * *);
        SP::cGameData * * erase(SP::cGameData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cGameData * *);
    protected:
        void DoDestroyValues(SP::cGameData * *, SP::cGameData * *);
        void DoAssignValues(unsigned int, SP::cGameData * *);
        void DoInsertValues(SP::cGameData * *, unsigned int, SP::cGameData * *);
        void DoInsertValue(SP::cGameData * *, SP::cGameData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
