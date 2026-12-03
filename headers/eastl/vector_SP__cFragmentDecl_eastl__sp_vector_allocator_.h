#pragma once
namespace SP { class cFragmentDecl; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cFragmentDecl_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4669f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cFragmentDecl_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cFragmentDecl_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cFragmentDecl_eastl__sp_vector_allocator_(const eastl::vector_SP__cFragmentDecl_eastl__sp_vector_allocator_ *);
        vector_SP__cFragmentDecl_eastl__sp_vector_allocator_(unsigned int, const SP::cFragmentDecl *, const eastl::sp_vector_allocator *);
        vector_SP__cFragmentDecl_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cFragmentDecl_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cFragmentDecl_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cFragmentDecl_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cFragmentDecl *);
        const SP::cFragmentDecl * begin() const;
        SP::cFragmentDecl * begin();
        const SP::cFragmentDecl * end() const;
        SP::cFragmentDecl * end();
        eastl::reverse_iterator<SP::cFragmentDecl const *> rbegin() const;
        eastl::reverse_iterator<SP::cFragmentDecl *> rbegin();
        eastl::reverse_iterator<SP::cFragmentDecl const *> rend() const;
        eastl::reverse_iterator<SP::cFragmentDecl *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cFragmentDecl *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cFragmentDecl * data() const;
        SP::cFragmentDecl * data();
        const SP::cFragmentDecl * operator[](unsigned int) const;
        SP::cFragmentDecl * operator[](unsigned int);
        const SP::cFragmentDecl * at(unsigned int) const;
        SP::cFragmentDecl * at(unsigned int);
        const SP::cFragmentDecl * front() const;
        SP::cFragmentDecl * front();
        const SP::cFragmentDecl * back() const;
        SP::cFragmentDecl * back();
        void push_back();
        void push_back(const SP::cFragmentDecl *);
        void pop_back();
        void insert(SP::cFragmentDecl *, unsigned int, const SP::cFragmentDecl *);
        SP::cFragmentDecl * insert(SP::cFragmentDecl *, const SP::cFragmentDecl *);
        SP::cFragmentDecl * erase(SP::cFragmentDecl *, SP::cFragmentDecl *);
        SP::cFragmentDecl * erase(SP::cFragmentDecl *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cFragmentDecl *);
    protected:
        void DoDestroyValues(SP::cFragmentDecl *, SP::cFragmentDecl *);
        void DoAssignValues(unsigned int, const SP::cFragmentDecl *);
        void DoInsertValues(SP::cFragmentDecl *, unsigned int, const SP::cFragmentDecl *);
        void DoInsertValue(SP::cFragmentDecl *, const SP::cFragmentDecl *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cFragmentDecl_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cFragmentDecl_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
