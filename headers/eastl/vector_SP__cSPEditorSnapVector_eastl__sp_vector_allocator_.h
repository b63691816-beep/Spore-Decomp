#pragma once
namespace SP { class cSPEditorSnapVector; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x17c73, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_ *);
        vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_(unsigned int, const SP::cSPEditorSnapVector *, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPEditorSnapVector *);
        const SP::cSPEditorSnapVector * begin() const;
        SP::cSPEditorSnapVector * begin();
        const SP::cSPEditorSnapVector * end() const;
        SP::cSPEditorSnapVector * end();
        eastl::reverse_iterator<SP::cSPEditorSnapVector const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPEditorSnapVector *> rbegin();
        eastl::reverse_iterator<SP::cSPEditorSnapVector const *> rend() const;
        eastl::reverse_iterator<SP::cSPEditorSnapVector *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPEditorSnapVector *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPEditorSnapVector * data() const;
        SP::cSPEditorSnapVector * data();
        const SP::cSPEditorSnapVector * operator[](unsigned int) const;
        SP::cSPEditorSnapVector * operator[](unsigned int);
        const SP::cSPEditorSnapVector * at(unsigned int) const;
        SP::cSPEditorSnapVector * at(unsigned int);
        const SP::cSPEditorSnapVector * front() const;
        SP::cSPEditorSnapVector * front();
        const SP::cSPEditorSnapVector * back() const;
        SP::cSPEditorSnapVector * back();
        void push_back();
        void push_back(const SP::cSPEditorSnapVector *);
        void pop_back();
        void insert(SP::cSPEditorSnapVector *, unsigned int, const SP::cSPEditorSnapVector *);
        SP::cSPEditorSnapVector * insert(SP::cSPEditorSnapVector *, const SP::cSPEditorSnapVector *);
        SP::cSPEditorSnapVector * erase(SP::cSPEditorSnapVector *, SP::cSPEditorSnapVector *);
        SP::cSPEditorSnapVector * erase(SP::cSPEditorSnapVector *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPEditorSnapVector *);
    protected:
        void DoDestroyValues(SP::cSPEditorSnapVector *, SP::cSPEditorSnapVector *);
        void DoAssignValues(unsigned int, const SP::cSPEditorSnapVector *);
        void DoInsertValues(SP::cSPEditorSnapVector *, unsigned int, const SP::cSPEditorSnapVector *);
        void DoInsertValue(SP::cSPEditorSnapVector *, const SP::cSPEditorSnapVector *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
