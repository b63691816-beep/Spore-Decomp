#pragma once
#include "SP/cCombatant_tHostileEntry.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x7502, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_(const eastl::vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_ *);
        vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_(unsigned int, const SP::cCombatant_tHostileEntry *, const eastl::sp_vector_allocator *);
        vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCombatant_tHostileEntry *);
        const SP::cCombatant_tHostileEntry * begin() const;
        SP::cCombatant_tHostileEntry * begin();
        const SP::cCombatant_tHostileEntry * end() const;
        SP::cCombatant_tHostileEntry * end();
        eastl::reverse_iterator<SP::cCombatant_tHostileEntry const *> rbegin() const;
        eastl::reverse_iterator<SP::cCombatant_tHostileEntry *> rbegin();
        eastl::reverse_iterator<SP::cCombatant_tHostileEntry const *> rend() const;
        eastl::reverse_iterator<SP::cCombatant_tHostileEntry *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCombatant_tHostileEntry *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCombatant_tHostileEntry * data() const;
        SP::cCombatant_tHostileEntry * data();
        const SP::cCombatant_tHostileEntry * operator[](unsigned int) const;
        SP::cCombatant_tHostileEntry * operator[](unsigned int);
        const SP::cCombatant_tHostileEntry * at(unsigned int) const;
        SP::cCombatant_tHostileEntry * at(unsigned int);
        const SP::cCombatant_tHostileEntry * front() const;
        SP::cCombatant_tHostileEntry * front();
        const SP::cCombatant_tHostileEntry * back() const;
        SP::cCombatant_tHostileEntry * back();
        void push_back();
        void push_back(const SP::cCombatant_tHostileEntry *);
        void pop_back();
        void insert(SP::cCombatant_tHostileEntry *, unsigned int, const SP::cCombatant_tHostileEntry *);
        SP::cCombatant_tHostileEntry * insert(SP::cCombatant_tHostileEntry *, const SP::cCombatant_tHostileEntry *);
        SP::cCombatant_tHostileEntry * erase(SP::cCombatant_tHostileEntry *, SP::cCombatant_tHostileEntry *);
        SP::cCombatant_tHostileEntry * erase(SP::cCombatant_tHostileEntry *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCombatant_tHostileEntry *);
    protected:
        void DoDestroyValues(SP::cCombatant_tHostileEntry *, SP::cCombatant_tHostileEntry *);
        void DoAssignValues(unsigned int, const SP::cCombatant_tHostileEntry *);
        void DoInsertValues(SP::cCombatant_tHostileEntry *, unsigned int, const SP::cCombatant_tHostileEntry *);
        void DoInsertValue(SP::cCombatant_tHostileEntry *, const SP::cCombatant_tHostileEntry *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCombatant__tHostileEntry_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
