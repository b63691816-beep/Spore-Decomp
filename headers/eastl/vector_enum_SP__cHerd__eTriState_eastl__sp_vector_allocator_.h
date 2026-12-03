#pragma once
#include "SP/cHerd_eTriState.h"
#include "SP/cEgg.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14367, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_ *);
        vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_(unsigned int, const SP::cHerd_eTriState_Scope::eTriState *, const eastl::sp_vector_allocator *);
        vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cHerd_eTriState_Scope::eTriState *);
        const SP::cHerd_eTriState_Scope::eTriState * begin() const;
        SP::cHerd_eTriState_Scope::eTriState * begin();
        const SP::cHerd_eTriState_Scope::eTriState * end() const;
        SP::cHerd_eTriState_Scope::eTriState * end();
        eastl::reverse_iterator<enum SP::cHerd_eTriState_Scope::eTriState const *> rbegin() const;
        eastl::reverse_iterator<enum SP::cHerd_eTriState_Scope::eTriState *> rbegin();
        eastl::reverse_iterator<enum SP::cHerd_eTriState_Scope::eTriState const *> rend() const;
        eastl::reverse_iterator<enum SP::cHerd_eTriState_Scope::eTriState *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cHerd_eTriState_Scope::eTriState *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cHerd_eTriState_Scope::eTriState * data() const;
        SP::cHerd_eTriState_Scope::eTriState * data();
        const SP::cHerd_eTriState_Scope::eTriState * operator[](unsigned int) const;
        SP::cHerd_eTriState_Scope::eTriState * operator[](unsigned int);
        const SP::cHerd_eTriState_Scope::eTriState * at(unsigned int) const;
        SP::cHerd_eTriState_Scope::eTriState * at(unsigned int);
        const SP::cHerd_eTriState_Scope::eTriState * front() const;
        SP::cHerd_eTriState_Scope::eTriState * front();
        const SP::cHerd_eTriState_Scope::eTriState * back() const;
        SP::cHerd_eTriState_Scope::eTriState * back();
        void push_back();
        void push_back(const SP::cHerd_eTriState_Scope::eTriState *);
        void pop_back();
        void insert(SP::cHerd_eTriState_Scope::eTriState *, unsigned int, const SP::cHerd_eTriState_Scope::eTriState *);
        SP::cHerd_eTriState_Scope::eTriState * insert(SP::cHerd_eTriState_Scope::eTriState *, const SP::cHerd_eTriState_Scope::eTriState *);
        SP::cHerd_eTriState_Scope::eTriState * erase(SP::cHerd_eTriState_Scope::eTriState *, SP::cHerd_eTriState_Scope::eTriState *);
        SP::cHerd_eTriState_Scope::eTriState * erase(SP::cHerd_eTriState_Scope::eTriState *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cHerd_eTriState_Scope::eTriState *);
    protected:
        void DoDestroyValues(SP::cHerd_eTriState_Scope::eTriState *, SP::cHerd_eTriState_Scope::eTriState *);
        void DoAssignValues(unsigned int, const SP::cHerd_eTriState_Scope::eTriState *);
        void DoInsertValues(SP::cHerd_eTriState_Scope::eTriState *, unsigned int, const SP::cHerd_eTriState_Scope::eTriState *);
        void DoInsertValue(SP::cHerd_eTriState_Scope::eTriState *, const SP::cHerd_eTriState_Scope::eTriState *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__cHerd__eTriState_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
