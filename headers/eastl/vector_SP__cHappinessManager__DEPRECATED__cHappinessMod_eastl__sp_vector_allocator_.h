#pragma once
#include "SP/cHappinessManager__DEPRECATED_cHappinessMod.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x31bfa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_(const eastl::vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_ *);
        vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_(unsigned int, const SP::cHappinessManager__DEPRECATED_cHappinessMod *, const eastl::sp_vector_allocator *);
        vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        const SP::cHappinessManager__DEPRECATED_cHappinessMod * begin() const;
        SP::cHappinessManager__DEPRECATED_cHappinessMod * begin();
        const SP::cHappinessManager__DEPRECATED_cHappinessMod * end() const;
        SP::cHappinessManager__DEPRECATED_cHappinessMod * end();
        eastl::reverse_iterator<SP::cHappinessManager__DEPRECATED_cHappinessMod const *> rbegin() const;
        eastl::reverse_iterator<SP::cHappinessManager__DEPRECATED_cHappinessMod *> rbegin();
        eastl::reverse_iterator<SP::cHappinessManager__DEPRECATED_cHappinessMod const *> rend() const;
        eastl::reverse_iterator<SP::cHappinessManager__DEPRECATED_cHappinessMod *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cHappinessManager__DEPRECATED_cHappinessMod * data() const;
        SP::cHappinessManager__DEPRECATED_cHappinessMod * data();
        const SP::cHappinessManager__DEPRECATED_cHappinessMod * operator[](unsigned int) const;
        SP::cHappinessManager__DEPRECATED_cHappinessMod * operator[](unsigned int);
        const SP::cHappinessManager__DEPRECATED_cHappinessMod * at(unsigned int) const;
        SP::cHappinessManager__DEPRECATED_cHappinessMod * at(unsigned int);
        const SP::cHappinessManager__DEPRECATED_cHappinessMod * front() const;
        SP::cHappinessManager__DEPRECATED_cHappinessMod * front();
        const SP::cHappinessManager__DEPRECATED_cHappinessMod * back() const;
        SP::cHappinessManager__DEPRECATED_cHappinessMod * back();
        void push_back();
        void push_back(const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        void pop_back();
        void insert(SP::cHappinessManager__DEPRECATED_cHappinessMod *, unsigned int, const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        SP::cHappinessManager__DEPRECATED_cHappinessMod * insert(SP::cHappinessManager__DEPRECATED_cHappinessMod *, const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        SP::cHappinessManager__DEPRECATED_cHappinessMod * erase(SP::cHappinessManager__DEPRECATED_cHappinessMod *, SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        SP::cHappinessManager__DEPRECATED_cHappinessMod * erase(SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
    protected:
        void DoDestroyValues(SP::cHappinessManager__DEPRECATED_cHappinessMod *, SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        void DoAssignValues(unsigned int, const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        void DoInsertValues(SP::cHappinessManager__DEPRECATED_cHappinessMod *, unsigned int, const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        void DoInsertValue(SP::cHappinessManager__DEPRECATED_cHappinessMod *, const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
