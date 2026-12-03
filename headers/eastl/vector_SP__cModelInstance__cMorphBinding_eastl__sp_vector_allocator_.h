#pragma once
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "SP/cModelInstance_cMorphBinding.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36eaf, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_(const eastl::vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_ *);
        vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_(unsigned int, const SP::cModelInstance_cMorphBinding *, const eastl::sp_vector_allocator *);
        vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cModelInstance_cMorphBinding *);
        const SP::cModelInstance_cMorphBinding * begin() const;
        SP::cModelInstance_cMorphBinding * begin();
        const SP::cModelInstance_cMorphBinding * end() const;
        SP::cModelInstance_cMorphBinding * end();
        eastl::reverse_iterator<SP::cModelInstance_cMorphBinding const *> rbegin() const;
        eastl::reverse_iterator<SP::cModelInstance_cMorphBinding *> rbegin();
        eastl::reverse_iterator<SP::cModelInstance_cMorphBinding const *> rend() const;
        eastl::reverse_iterator<SP::cModelInstance_cMorphBinding *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cModelInstance_cMorphBinding *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cModelInstance_cMorphBinding * data() const;
        SP::cModelInstance_cMorphBinding * data();
        const SP::cModelInstance_cMorphBinding * operator[](unsigned int) const;
        SP::cModelInstance_cMorphBinding * operator[](unsigned int);
        const SP::cModelInstance_cMorphBinding * at(unsigned int) const;
        SP::cModelInstance_cMorphBinding * at(unsigned int);
        const SP::cModelInstance_cMorphBinding * front() const;
        SP::cModelInstance_cMorphBinding * front();
        const SP::cModelInstance_cMorphBinding * back() const;
        SP::cModelInstance_cMorphBinding * back();
        void push_back();
        void push_back(const SP::cModelInstance_cMorphBinding *);
        void pop_back();
        void insert(SP::cModelInstance_cMorphBinding *, unsigned int, const SP::cModelInstance_cMorphBinding *);
        SP::cModelInstance_cMorphBinding * insert(SP::cModelInstance_cMorphBinding *, const SP::cModelInstance_cMorphBinding *);
        SP::cModelInstance_cMorphBinding * erase(SP::cModelInstance_cMorphBinding *, SP::cModelInstance_cMorphBinding *);
        SP::cModelInstance_cMorphBinding * erase(SP::cModelInstance_cMorphBinding *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cModelInstance_cMorphBinding *);
    protected:
        void DoDestroyValues(SP::cModelInstance_cMorphBinding *, SP::cModelInstance_cMorphBinding *);
        void DoAssignValues(unsigned int, const SP::cModelInstance_cMorphBinding *);
        void DoInsertValues(SP::cModelInstance_cMorphBinding *, unsigned int, const SP::cModelInstance_cMorphBinding *);
        void DoInsertValue(SP::cModelInstance_cMorphBinding *, const SP::cModelInstance_cMorphBinding *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cModelInstance__cMorphBinding_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
