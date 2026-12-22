#pragma once
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "SP/cModelInstance_cSkinBinding.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36e13, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_(const eastl::vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_ *);
        vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_(unsigned int, const SP::cModelInstance_cSkinBinding *, const eastl::sp_vector_allocator *);
        vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cModelInstance_cSkinBinding *);
        const SP::cModelInstance_cSkinBinding * begin() const;
        SP::cModelInstance_cSkinBinding * begin();
        const SP::cModelInstance_cSkinBinding * end() const;
        SP::cModelInstance_cSkinBinding * end();
        eastl::reverse_iterator<SP::cModelInstance_cSkinBinding const *> rbegin() const;
        eastl::reverse_iterator<SP::cModelInstance_cSkinBinding *> rbegin();
        eastl::reverse_iterator<SP::cModelInstance_cSkinBinding const *> rend() const;
        eastl::reverse_iterator<SP::cModelInstance_cSkinBinding *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cModelInstance_cSkinBinding *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cModelInstance_cSkinBinding * data() const;
        SP::cModelInstance_cSkinBinding * data();
        const SP::cModelInstance_cSkinBinding * operator[](unsigned int) const;
        SP::cModelInstance_cSkinBinding * operator[](unsigned int);
        const SP::cModelInstance_cSkinBinding * at(unsigned int) const;
        SP::cModelInstance_cSkinBinding * at(unsigned int);
        const SP::cModelInstance_cSkinBinding * front() const;
        SP::cModelInstance_cSkinBinding * front();
        const SP::cModelInstance_cSkinBinding * back() const;
        SP::cModelInstance_cSkinBinding * back();
        void push_back();
        void push_back(const SP::cModelInstance_cSkinBinding *);
        void pop_back();
        void insert(SP::cModelInstance_cSkinBinding *, unsigned int, const SP::cModelInstance_cSkinBinding *);
        SP::cModelInstance_cSkinBinding * insert(SP::cModelInstance_cSkinBinding *, const SP::cModelInstance_cSkinBinding *);
        SP::cModelInstance_cSkinBinding * erase(SP::cModelInstance_cSkinBinding *, SP::cModelInstance_cSkinBinding *);
        SP::cModelInstance_cSkinBinding * erase(SP::cModelInstance_cSkinBinding *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cModelInstance_cSkinBinding *);
    protected:
        void DoDestroyValues(SP::cModelInstance_cSkinBinding *, SP::cModelInstance_cSkinBinding *);
        void DoAssignValues(unsigned int, const SP::cModelInstance_cSkinBinding *);
        void DoInsertValues(SP::cModelInstance_cSkinBinding *, unsigned int, const SP::cModelInstance_cSkinBinding *);
        void DoInsertValue(SP::cModelInstance_cSkinBinding *, const SP::cModelInstance_cSkinBinding *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cModelInstance__cSkinBinding_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
