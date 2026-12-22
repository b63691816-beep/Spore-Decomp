#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "SP/cPosseSimulator.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x154c7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_(const eastl::vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_ *);
        vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_(unsigned int, SP::cPosseSimulator::cPosseSlot * *, const eastl::sp_vector_allocator *);
        vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cPosseSimulator::cPosseSlot * *);
        SP::cPosseSimulator::cPosseSlot * * begin();
        SP::cPosseSimulator::cPosseSlot * * begin() const;
        SP::cPosseSimulator::cPosseSlot * * end();
        SP::cPosseSimulator::cPosseSlot * * end() const;
        eastl::reverse_iterator<SP::cPosseSimulator::cPosseSlot * const *> rbegin() const;
        eastl::reverse_iterator<SP::cPosseSimulator::cPosseSlot * *> rbegin();
        eastl::reverse_iterator<SP::cPosseSimulator::cPosseSlot * const *> rend() const;
        eastl::reverse_iterator<SP::cPosseSimulator::cPosseSlot * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cPosseSimulator::cPosseSlot * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cPosseSimulator::cPosseSlot * * data();
        SP::cPosseSimulator::cPosseSlot * * data() const;
        SP::cPosseSimulator::cPosseSlot * * operator[](unsigned int);
        SP::cPosseSimulator::cPosseSlot * * operator[](unsigned int) const;
        SP::cPosseSimulator::cPosseSlot * * at(unsigned int);
        SP::cPosseSimulator::cPosseSlot * * at(unsigned int) const;
        SP::cPosseSimulator::cPosseSlot * * front();
        SP::cPosseSimulator::cPosseSlot * * front() const;
        SP::cPosseSimulator::cPosseSlot * * back();
        SP::cPosseSimulator::cPosseSlot * * back() const;
        void push_back();
        void push_back(SP::cPosseSimulator::cPosseSlot * *);
        void pop_back();
        void insert(SP::cPosseSimulator::cPosseSlot * *, unsigned int, SP::cPosseSimulator::cPosseSlot * *);
        SP::cPosseSimulator::cPosseSlot * * insert(SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *);
        SP::cPosseSimulator::cPosseSlot * * erase(SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *);
        SP::cPosseSimulator::cPosseSlot * * erase(SP::cPosseSimulator::cPosseSlot * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cPosseSimulator::cPosseSlot * *);
    protected:
        void DoDestroyValues(SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *);
        void DoAssignValues(unsigned int, SP::cPosseSimulator::cPosseSlot * *);
        void DoInsertValues(SP::cPosseSimulator::cPosseSlot * *, unsigned int, SP::cPosseSimulator::cPosseSlot * *);
        void DoInsertValue(SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
