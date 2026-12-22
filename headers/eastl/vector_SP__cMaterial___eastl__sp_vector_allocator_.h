#pragma once
namespace SP { class cMaterial; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMaterial___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48b13, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMaterial___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMaterial___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMaterial___eastl__sp_vector_allocator_(const eastl::vector_SP__cMaterial___eastl__sp_vector_allocator_ *);
        vector_SP__cMaterial___eastl__sp_vector_allocator_(unsigned int, SP::cMaterial * *, const eastl::sp_vector_allocator *);
        vector_SP__cMaterial___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMaterial___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMaterial___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMaterial___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cMaterial * *);
        SP::cMaterial * * begin();
        SP::cMaterial * * begin() const;
        SP::cMaterial * * end();
        SP::cMaterial * * end() const;
        eastl::reverse_iterator<SP::cMaterial * const *> rbegin() const;
        eastl::reverse_iterator<SP::cMaterial * *> rbegin();
        eastl::reverse_iterator<SP::cMaterial * const *> rend() const;
        eastl::reverse_iterator<SP::cMaterial * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cMaterial * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cMaterial * * data();
        SP::cMaterial * * data() const;
        SP::cMaterial * * operator[](unsigned int);
        SP::cMaterial * * operator[](unsigned int) const;
        SP::cMaterial * * at(unsigned int);
        SP::cMaterial * * at(unsigned int) const;
        SP::cMaterial * * front();
        SP::cMaterial * * front() const;
        SP::cMaterial * * back();
        SP::cMaterial * * back() const;
        void push_back();
        void push_back(SP::cMaterial * *);
        void pop_back();
        void insert(SP::cMaterial * *, SP::cMaterial * *, SP::cMaterial * *);
        void insert(SP::cMaterial * *, unsigned int, SP::cMaterial * *);
        SP::cMaterial * * insert(SP::cMaterial * *, SP::cMaterial * *);
        SP::cMaterial * * erase(SP::cMaterial * *, SP::cMaterial * *);
        SP::cMaterial * * erase(SP::cMaterial * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cMaterial * *);
    protected:
        void DoDestroyValues(SP::cMaterial * *, SP::cMaterial * *);
        void DoAssignValues(unsigned int, SP::cMaterial * *);
        void DoInsertValues(SP::cMaterial * *, unsigned int, SP::cMaterial * *);
        void DoInsertValue(SP::cMaterial * *, SP::cMaterial * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMaterial___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMaterial___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
