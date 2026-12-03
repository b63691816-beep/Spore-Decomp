#pragma once
namespace SP { class cSettingsTab; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSettingsTab___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d793, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSettingsTab___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSettingsTab___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSettingsTab___eastl__sp_vector_allocator_(const eastl::vector_SP__cSettingsTab___eastl__sp_vector_allocator_ *);
        vector_SP__cSettingsTab___eastl__sp_vector_allocator_(unsigned int, SP::cSettingsTab * *, const eastl::sp_vector_allocator *);
        vector_SP__cSettingsTab___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSettingsTab___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSettingsTab___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSettingsTab___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSettingsTab * *);
        SP::cSettingsTab * * begin();
        SP::cSettingsTab * * begin() const;
        SP::cSettingsTab * * end();
        SP::cSettingsTab * * end() const;
        eastl::reverse_iterator<SP::cSettingsTab * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSettingsTab * *> rbegin();
        eastl::reverse_iterator<SP::cSettingsTab * const *> rend() const;
        eastl::reverse_iterator<SP::cSettingsTab * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSettingsTab * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSettingsTab * * data();
        SP::cSettingsTab * * data() const;
        SP::cSettingsTab * * operator[](unsigned int);
        SP::cSettingsTab * * operator[](unsigned int) const;
        SP::cSettingsTab * * at(unsigned int);
        SP::cSettingsTab * * at(unsigned int) const;
        SP::cSettingsTab * * front();
        SP::cSettingsTab * * front() const;
        SP::cSettingsTab * * back();
        SP::cSettingsTab * * back() const;
        void push_back();
        void push_back(SP::cSettingsTab * *);
        void pop_back();
        void insert(SP::cSettingsTab * *, unsigned int, SP::cSettingsTab * *);
        SP::cSettingsTab * * insert(SP::cSettingsTab * *, SP::cSettingsTab * *);
        SP::cSettingsTab * * erase(SP::cSettingsTab * *, SP::cSettingsTab * *);
        SP::cSettingsTab * * erase(SP::cSettingsTab * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSettingsTab * *);
    protected:
        void DoDestroyValues(SP::cSettingsTab * *, SP::cSettingsTab * *);
        void DoAssignValues(unsigned int, SP::cSettingsTab * *);
        void DoInsertValues(SP::cSettingsTab * *, unsigned int, SP::cSettingsTab * *);
        void DoInsertValue(SP::cSettingsTab * *, SP::cSettingsTab * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSettingsTab___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSettingsTab___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
