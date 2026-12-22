#pragma once
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "SP/cModelInstance_cSkeletonBinding.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36e61, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_(const eastl::vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_ *);
        vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_(unsigned int, const SP::cModelInstance_cSkeletonBinding *, const eastl::sp_vector_allocator *);
        vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cModelInstance_cSkeletonBinding *);
        const SP::cModelInstance_cSkeletonBinding * begin() const;
        SP::cModelInstance_cSkeletonBinding * begin();
        const SP::cModelInstance_cSkeletonBinding * end() const;
        SP::cModelInstance_cSkeletonBinding * end();
        eastl::reverse_iterator<SP::cModelInstance_cSkeletonBinding const *> rbegin() const;
        eastl::reverse_iterator<SP::cModelInstance_cSkeletonBinding *> rbegin();
        eastl::reverse_iterator<SP::cModelInstance_cSkeletonBinding const *> rend() const;
        eastl::reverse_iterator<SP::cModelInstance_cSkeletonBinding *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cModelInstance_cSkeletonBinding *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cModelInstance_cSkeletonBinding * data() const;
        SP::cModelInstance_cSkeletonBinding * data();
        const SP::cModelInstance_cSkeletonBinding * operator[](unsigned int) const;
        SP::cModelInstance_cSkeletonBinding * operator[](unsigned int);
        const SP::cModelInstance_cSkeletonBinding * at(unsigned int) const;
        SP::cModelInstance_cSkeletonBinding * at(unsigned int);
        const SP::cModelInstance_cSkeletonBinding * front() const;
        SP::cModelInstance_cSkeletonBinding * front();
        const SP::cModelInstance_cSkeletonBinding * back() const;
        SP::cModelInstance_cSkeletonBinding * back();
        void push_back();
        void push_back(const SP::cModelInstance_cSkeletonBinding *);
        void pop_back();
        void insert(SP::cModelInstance_cSkeletonBinding *, unsigned int, const SP::cModelInstance_cSkeletonBinding *);
        SP::cModelInstance_cSkeletonBinding * insert(SP::cModelInstance_cSkeletonBinding *, const SP::cModelInstance_cSkeletonBinding *);
        SP::cModelInstance_cSkeletonBinding * erase(SP::cModelInstance_cSkeletonBinding *, SP::cModelInstance_cSkeletonBinding *);
        SP::cModelInstance_cSkeletonBinding * erase(SP::cModelInstance_cSkeletonBinding *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cModelInstance_cSkeletonBinding *);
    protected:
        void DoDestroyValues(SP::cModelInstance_cSkeletonBinding *, SP::cModelInstance_cSkeletonBinding *);
        void DoAssignValues(unsigned int, const SP::cModelInstance_cSkeletonBinding *);
        void DoInsertValues(SP::cModelInstance_cSkeletonBinding *, unsigned int, const SP::cModelInstance_cSkeletonBinding *);
        void DoInsertValue(SP::cModelInstance_cSkeletonBinding *, const SP::cModelInstance_cSkeletonBinding *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cModelInstance__cSkeletonBinding_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
