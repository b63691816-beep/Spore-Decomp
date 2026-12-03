#pragma once
namespace SP { class cSPEditorLimbStructure; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x37c61, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_ *);
        vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_(unsigned int, SP::cSPEditorLimbStructure * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSPEditorLimbStructure * *);
        SP::cSPEditorLimbStructure * * begin();
        SP::cSPEditorLimbStructure * * begin() const;
        SP::cSPEditorLimbStructure * * end();
        SP::cSPEditorLimbStructure * * end() const;
        eastl::reverse_iterator<SP::cSPEditorLimbStructure * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPEditorLimbStructure * *> rbegin();
        eastl::reverse_iterator<SP::cSPEditorLimbStructure * const *> rend() const;
        eastl::reverse_iterator<SP::cSPEditorLimbStructure * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPEditorLimbStructure * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPEditorLimbStructure * * data();
        SP::cSPEditorLimbStructure * * data() const;
        SP::cSPEditorLimbStructure * * operator[](unsigned int);
        SP::cSPEditorLimbStructure * * operator[](unsigned int) const;
        SP::cSPEditorLimbStructure * * at(unsigned int);
        SP::cSPEditorLimbStructure * * at(unsigned int) const;
        SP::cSPEditorLimbStructure * * front();
        SP::cSPEditorLimbStructure * * front() const;
        SP::cSPEditorLimbStructure * * back();
        SP::cSPEditorLimbStructure * * back() const;
        void push_back();
        void push_back(SP::cSPEditorLimbStructure * *);
        void pop_back();
        void insert(SP::cSPEditorLimbStructure * *, unsigned int, SP::cSPEditorLimbStructure * *);
        SP::cSPEditorLimbStructure * * insert(SP::cSPEditorLimbStructure * *, SP::cSPEditorLimbStructure * *);
        SP::cSPEditorLimbStructure * * erase(SP::cSPEditorLimbStructure * *, SP::cSPEditorLimbStructure * *);
        SP::cSPEditorLimbStructure * * erase(SP::cSPEditorLimbStructure * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPEditorLimbStructure * *);
    protected:
        void DoDestroyValues(SP::cSPEditorLimbStructure * *, SP::cSPEditorLimbStructure * *);
        void DoAssignValues(unsigned int, SP::cSPEditorLimbStructure * *);
        void DoInsertValues(SP::cSPEditorLimbStructure * *, unsigned int, SP::cSPEditorLimbStructure * *);
        void DoInsertValue(SP::cSPEditorLimbStructure * *, SP::cSPEditorLimbStructure * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
