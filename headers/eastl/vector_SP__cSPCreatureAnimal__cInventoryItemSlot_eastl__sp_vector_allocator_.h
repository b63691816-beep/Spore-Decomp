#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureAnimal_cInventoryItemSlot.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xd57a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_ *);
        vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_(unsigned int, const SP::cSPCreatureAnimal_cInventoryItemSlot *, const eastl::sp_vector_allocator *);
        vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPCreatureAnimal_cInventoryItemSlot *);
        const SP::cSPCreatureAnimal_cInventoryItemSlot * begin() const;
        SP::cSPCreatureAnimal_cInventoryItemSlot * begin();
        const SP::cSPCreatureAnimal_cInventoryItemSlot * end() const;
        SP::cSPCreatureAnimal_cInventoryItemSlot * end();
        eastl::reverse_iterator<SP::cSPCreatureAnimal_cInventoryItemSlot const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPCreatureAnimal_cInventoryItemSlot *> rbegin();
        eastl::reverse_iterator<SP::cSPCreatureAnimal_cInventoryItemSlot const *> rend() const;
        eastl::reverse_iterator<SP::cSPCreatureAnimal_cInventoryItemSlot *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPCreatureAnimal_cInventoryItemSlot *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPCreatureAnimal_cInventoryItemSlot * data() const;
        SP::cSPCreatureAnimal_cInventoryItemSlot * data();
        const SP::cSPCreatureAnimal_cInventoryItemSlot * operator[](unsigned int) const;
        SP::cSPCreatureAnimal_cInventoryItemSlot * operator[](unsigned int);
        const SP::cSPCreatureAnimal_cInventoryItemSlot * at(unsigned int) const;
        SP::cSPCreatureAnimal_cInventoryItemSlot * at(unsigned int);
        const SP::cSPCreatureAnimal_cInventoryItemSlot * front() const;
        SP::cSPCreatureAnimal_cInventoryItemSlot * front();
        const SP::cSPCreatureAnimal_cInventoryItemSlot * back() const;
        SP::cSPCreatureAnimal_cInventoryItemSlot * back();
        void push_back();
        void push_back(const SP::cSPCreatureAnimal_cInventoryItemSlot *);
        void pop_back();
        void insert(SP::cSPCreatureAnimal_cInventoryItemSlot *, unsigned int, const SP::cSPCreatureAnimal_cInventoryItemSlot *);
        SP::cSPCreatureAnimal_cInventoryItemSlot * insert(SP::cSPCreatureAnimal_cInventoryItemSlot *, const SP::cSPCreatureAnimal_cInventoryItemSlot *);
        SP::cSPCreatureAnimal_cInventoryItemSlot * erase(SP::cSPCreatureAnimal_cInventoryItemSlot *, SP::cSPCreatureAnimal_cInventoryItemSlot *);
        SP::cSPCreatureAnimal_cInventoryItemSlot * erase(SP::cSPCreatureAnimal_cInventoryItemSlot *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPCreatureAnimal_cInventoryItemSlot *);
    protected:
        void DoDestroyValues(SP::cSPCreatureAnimal_cInventoryItemSlot *, SP::cSPCreatureAnimal_cInventoryItemSlot *);
        void DoAssignValues(unsigned int, const SP::cSPCreatureAnimal_cInventoryItemSlot *);
        void DoInsertValues(SP::cSPCreatureAnimal_cInventoryItemSlot *, unsigned int, const SP::cSPCreatureAnimal_cInventoryItemSlot *);
        void DoInsertValue(SP::cSPCreatureAnimal_cInventoryItemSlot *, const SP::cSPCreatureAnimal_cInventoryItemSlot *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPCreatureAnimal__cInventoryItemSlot_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
