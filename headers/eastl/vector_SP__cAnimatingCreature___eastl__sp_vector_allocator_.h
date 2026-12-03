#pragma once
namespace SP { class cAnimatingCreature; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cAnimatingCreature___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5a404, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cAnimatingCreature___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_(const eastl::vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_ *);
        vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_(unsigned int, SP::cAnimatingCreature * *, const eastl::sp_vector_allocator *);
        vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cAnimatingCreature * *);
        SP::cAnimatingCreature * * begin();
        SP::cAnimatingCreature * * begin() const;
        SP::cAnimatingCreature * * end();
        SP::cAnimatingCreature * * end() const;
        eastl::reverse_iterator<SP::cAnimatingCreature * const *> rbegin() const;
        eastl::reverse_iterator<SP::cAnimatingCreature * *> rbegin();
        eastl::reverse_iterator<SP::cAnimatingCreature * const *> rend() const;
        eastl::reverse_iterator<SP::cAnimatingCreature * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cAnimatingCreature * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cAnimatingCreature * * data();
        SP::cAnimatingCreature * * data() const;
        SP::cAnimatingCreature * * operator[](unsigned int);
        SP::cAnimatingCreature * * operator[](unsigned int) const;
        SP::cAnimatingCreature * * at(unsigned int);
        SP::cAnimatingCreature * * at(unsigned int) const;
        SP::cAnimatingCreature * * front();
        SP::cAnimatingCreature * * front() const;
        SP::cAnimatingCreature * * back();
        SP::cAnimatingCreature * * back() const;
        void push_back();
        void push_back(SP::cAnimatingCreature * *);
        void pop_back();
        void insert(SP::cAnimatingCreature * *, unsigned int, SP::cAnimatingCreature * *);
        SP::cAnimatingCreature * * insert(SP::cAnimatingCreature * *, SP::cAnimatingCreature * *);
        SP::cAnimatingCreature * * erase(SP::cAnimatingCreature * *, SP::cAnimatingCreature * *);
        SP::cAnimatingCreature * * erase(SP::cAnimatingCreature * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cAnimatingCreature * *);
    protected:
        void DoDestroyValues(SP::cAnimatingCreature * *, SP::cAnimatingCreature * *);
        void DoAssignValues(unsigned int, SP::cAnimatingCreature * *);
        void DoInsertValues(SP::cAnimatingCreature * *, unsigned int, SP::cAnimatingCreature * *);
        void DoInsertValue(SP::cAnimatingCreature * *, SP::cAnimatingCreature * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cAnimatingCreature___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
