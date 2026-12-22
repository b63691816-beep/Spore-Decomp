#pragma once
#include "SP/cHappinessManager__DEPRECATED_cHappinessEvent.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x31b8a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_(const eastl::vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_ *);
        vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_(unsigned int, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *, const eastl::sp_vector_allocator *);
        vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * begin();
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * begin() const;
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * end();
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * end() const;
        eastl::reverse_iterator<SP::cHappinessManager__DEPRECATED_cHappinessEvent * const *> rbegin() const;
        eastl::reverse_iterator<SP::cHappinessManager__DEPRECATED_cHappinessEvent * *> rbegin();
        eastl::reverse_iterator<SP::cHappinessManager__DEPRECATED_cHappinessEvent * const *> rend() const;
        eastl::reverse_iterator<SP::cHappinessManager__DEPRECATED_cHappinessEvent * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * data();
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * data() const;
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * operator[](unsigned int);
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * operator[](unsigned int) const;
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * at(unsigned int);
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * at(unsigned int) const;
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * front();
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * front() const;
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * back();
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * back() const;
        void push_back();
        void push_back(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        void pop_back();
        void insert(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *, unsigned int, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * insert(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * erase(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        SP::cHappinessManager__DEPRECATED_cHappinessEvent * * erase(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
    protected:
        void DoDestroyValues(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        void DoAssignValues(unsigned int, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        void DoInsertValues(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *, unsigned int, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
        void DoInsertValue(SP::cHappinessManager__DEPRECATED_cHappinessEvent * *, SP::cHappinessManager__DEPRECATED_cHappinessEvent * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
