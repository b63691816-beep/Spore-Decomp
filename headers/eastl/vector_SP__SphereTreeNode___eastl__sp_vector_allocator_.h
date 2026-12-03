#pragma once
namespace SP { class SphereTreeNode; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__SphereTreeNode___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x163a8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__SphereTreeNode___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__SphereTreeNode___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__SphereTreeNode___eastl__sp_vector_allocator_(const eastl::vector_SP__SphereTreeNode___eastl__sp_vector_allocator_ *);
        vector_SP__SphereTreeNode___eastl__sp_vector_allocator_(unsigned int, SP::SphereTreeNode * *, const eastl::sp_vector_allocator *);
        vector_SP__SphereTreeNode___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__SphereTreeNode___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__SphereTreeNode___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__SphereTreeNode___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::SphereTreeNode * *);
        SP::SphereTreeNode * * begin();
        SP::SphereTreeNode * * begin() const;
        SP::SphereTreeNode * * end();
        SP::SphereTreeNode * * end() const;
        eastl::reverse_iterator<SP::SphereTreeNode * const *> rbegin() const;
        eastl::reverse_iterator<SP::SphereTreeNode * *> rbegin();
        eastl::reverse_iterator<SP::SphereTreeNode * const *> rend() const;
        eastl::reverse_iterator<SP::SphereTreeNode * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::SphereTreeNode * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::SphereTreeNode * * data();
        SP::SphereTreeNode * * data() const;
        SP::SphereTreeNode * * operator[](unsigned int);
        SP::SphereTreeNode * * operator[](unsigned int) const;
        SP::SphereTreeNode * * at(unsigned int);
        SP::SphereTreeNode * * at(unsigned int) const;
        SP::SphereTreeNode * * front();
        SP::SphereTreeNode * * front() const;
        SP::SphereTreeNode * * back();
        SP::SphereTreeNode * * back() const;
        void push_back();
        void push_back(SP::SphereTreeNode * *);
        void pop_back();
        void insert(SP::SphereTreeNode * *, unsigned int, SP::SphereTreeNode * *);
        SP::SphereTreeNode * * insert(SP::SphereTreeNode * *, SP::SphereTreeNode * *);
        SP::SphereTreeNode * * erase(SP::SphereTreeNode * *, SP::SphereTreeNode * *);
        SP::SphereTreeNode * * erase(SP::SphereTreeNode * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::SphereTreeNode * *);
    protected:
        void DoDestroyValues(SP::SphereTreeNode * *, SP::SphereTreeNode * *);
        void DoAssignValues(unsigned int, SP::SphereTreeNode * *);
        void DoInsertValues(SP::SphereTreeNode * *, unsigned int, SP::SphereTreeNode * *);
        void DoInsertValue(SP::SphereTreeNode * *, SP::SphereTreeNode * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__SphereTreeNode___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__SphereTreeNode___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
