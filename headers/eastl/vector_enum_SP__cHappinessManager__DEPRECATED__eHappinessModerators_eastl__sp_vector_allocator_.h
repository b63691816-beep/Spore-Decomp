#pragma once
#include "SP/cHappinessManager__DEPRECATED_eHappinessModerators.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x31c37, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_ *);
        vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_(unsigned int, const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *, const eastl::sp_vector_allocator *);
        vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * begin() const;
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * begin();
        const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * end() const;
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * end();
        eastl::reverse_iterator<enum SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators const *> rbegin() const;
        eastl::reverse_iterator<enum SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *> rbegin();
        eastl::reverse_iterator<enum SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators const *> rend() const;
        eastl::reverse_iterator<enum SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * data() const;
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * data();
        const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * operator[](unsigned int) const;
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * operator[](unsigned int);
        const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * at(unsigned int) const;
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * at(unsigned int);
        const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * front() const;
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * front();
        const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * back() const;
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * back();
        void push_back();
        void push_back(const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        void pop_back();
        void insert(SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *, unsigned int, const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * insert(SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *, const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * erase(SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *, SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators * erase(SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
    protected:
        void DoDestroyValues(SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *, SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        void DoAssignValues(unsigned int, const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        void DoInsertValues(SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *, unsigned int, const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
        void DoInsertValue(SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *, const SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
