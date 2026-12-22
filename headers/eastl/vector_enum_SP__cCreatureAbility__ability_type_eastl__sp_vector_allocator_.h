#pragma once
#include "SP/cCreatureAbility.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x21154, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_ *);
        vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_(unsigned int, const SP::cCreatureAbility::ability_type *, const eastl::sp_vector_allocator *);
        vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCreatureAbility::ability_type *);
        const SP::cCreatureAbility::ability_type * begin() const;
        SP::cCreatureAbility::ability_type * begin();
        const SP::cCreatureAbility::ability_type * end() const;
        SP::cCreatureAbility::ability_type * end();
        eastl::reverse_iterator<enum SP::cCreatureAbility::ability_type const *> rbegin() const;
        eastl::reverse_iterator<enum SP::cCreatureAbility::ability_type *> rbegin();
        eastl::reverse_iterator<enum SP::cCreatureAbility::ability_type const *> rend() const;
        eastl::reverse_iterator<enum SP::cCreatureAbility::ability_type *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCreatureAbility::ability_type *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCreatureAbility::ability_type * data() const;
        SP::cCreatureAbility::ability_type * data();
        const SP::cCreatureAbility::ability_type * operator[](unsigned int) const;
        SP::cCreatureAbility::ability_type * operator[](unsigned int);
        const SP::cCreatureAbility::ability_type * at(unsigned int) const;
        SP::cCreatureAbility::ability_type * at(unsigned int);
        const SP::cCreatureAbility::ability_type * front() const;
        SP::cCreatureAbility::ability_type * front();
        const SP::cCreatureAbility::ability_type * back() const;
        SP::cCreatureAbility::ability_type * back();
        void push_back();
        void push_back(const SP::cCreatureAbility::ability_type *);
        void pop_back();
        void insert(SP::cCreatureAbility::ability_type *, unsigned int, const SP::cCreatureAbility::ability_type *);
        SP::cCreatureAbility::ability_type * insert(SP::cCreatureAbility::ability_type *, const SP::cCreatureAbility::ability_type *);
        SP::cCreatureAbility::ability_type * erase(SP::cCreatureAbility::ability_type *, SP::cCreatureAbility::ability_type *);
        SP::cCreatureAbility::ability_type * erase(SP::cCreatureAbility::ability_type *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCreatureAbility::ability_type *);
    protected:
        void DoDestroyValues(SP::cCreatureAbility::ability_type *, SP::cCreatureAbility::ability_type *);
        void DoAssignValues(unsigned int, const SP::cCreatureAbility::ability_type *);
        void DoInsertValues(SP::cCreatureAbility::ability_type *, unsigned int, const SP::cCreatureAbility::ability_type *);
        void DoInsertValue(SP::cCreatureAbility::ability_type *, const SP::cCreatureAbility::ability_type *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__cCreatureAbility__ability_type_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
