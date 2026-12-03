#pragma once
#include "SP/cGonzagoTimer.h"
#include "eastl/allocator.h"
#include "SP/cDamageDisplay.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a80a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_(const eastl::vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_ *);
        vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_(unsigned int, const SP::cDamageDisplay::cDamageStats *, const eastl::sp_vector_allocator *);
        vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cDamageDisplay::cDamageStats *);
        const SP::cDamageDisplay::cDamageStats * begin() const;
        SP::cDamageDisplay::cDamageStats * begin();
        const SP::cDamageDisplay::cDamageStats * end() const;
        SP::cDamageDisplay::cDamageStats * end();
        eastl::reverse_iterator<SP::cDamageDisplay::cDamageStats const *> rbegin() const;
        eastl::reverse_iterator<SP::cDamageDisplay::cDamageStats *> rbegin();
        eastl::reverse_iterator<SP::cDamageDisplay::cDamageStats const *> rend() const;
        eastl::reverse_iterator<SP::cDamageDisplay::cDamageStats *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cDamageDisplay::cDamageStats *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cDamageDisplay::cDamageStats * data() const;
        SP::cDamageDisplay::cDamageStats * data();
        const SP::cDamageDisplay::cDamageStats * operator[](unsigned int) const;
        SP::cDamageDisplay::cDamageStats * operator[](unsigned int);
        const SP::cDamageDisplay::cDamageStats * at(unsigned int) const;
        SP::cDamageDisplay::cDamageStats * at(unsigned int);
        const SP::cDamageDisplay::cDamageStats * front() const;
        SP::cDamageDisplay::cDamageStats * front();
        const SP::cDamageDisplay::cDamageStats * back() const;
        SP::cDamageDisplay::cDamageStats * back();
        void push_back();
        void push_back(const SP::cDamageDisplay::cDamageStats *);
        void pop_back();
        void insert(SP::cDamageDisplay::cDamageStats *, unsigned int, const SP::cDamageDisplay::cDamageStats *);
        SP::cDamageDisplay::cDamageStats * insert(SP::cDamageDisplay::cDamageStats *, const SP::cDamageDisplay::cDamageStats *);
        SP::cDamageDisplay::cDamageStats * erase(SP::cDamageDisplay::cDamageStats *, SP::cDamageDisplay::cDamageStats *);
        SP::cDamageDisplay::cDamageStats * erase(SP::cDamageDisplay::cDamageStats *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cDamageDisplay::cDamageStats *);
    protected:
        void DoDestroyValues(SP::cDamageDisplay::cDamageStats *, SP::cDamageDisplay::cDamageStats *);
        void DoAssignValues(unsigned int, const SP::cDamageDisplay::cDamageStats *);
        void DoInsertValues(SP::cDamageDisplay::cDamageStats *, unsigned int, const SP::cDamageDisplay::cDamageStats *);
        void DoInsertValue(SP::cDamageDisplay::cDamageStats *, const SP::cDamageDisplay::cDamageStats *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
