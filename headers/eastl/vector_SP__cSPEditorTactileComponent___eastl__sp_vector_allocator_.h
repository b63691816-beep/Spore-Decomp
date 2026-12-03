#pragma once
namespace SP { class cSPEditorTactileComponent; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3d4e1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_ *);
        vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_(unsigned int, SP::cSPEditorTactileComponent * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSPEditorTactileComponent * *);
        SP::cSPEditorTactileComponent * * begin();
        SP::cSPEditorTactileComponent * * begin() const;
        SP::cSPEditorTactileComponent * * end();
        SP::cSPEditorTactileComponent * * end() const;
        eastl::reverse_iterator<SP::cSPEditorTactileComponent * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPEditorTactileComponent * *> rbegin();
        eastl::reverse_iterator<SP::cSPEditorTactileComponent * const *> rend() const;
        eastl::reverse_iterator<SP::cSPEditorTactileComponent * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPEditorTactileComponent * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPEditorTactileComponent * * data();
        SP::cSPEditorTactileComponent * * data() const;
        SP::cSPEditorTactileComponent * * operator[](unsigned int);
        SP::cSPEditorTactileComponent * * operator[](unsigned int) const;
        SP::cSPEditorTactileComponent * * at(unsigned int);
        SP::cSPEditorTactileComponent * * at(unsigned int) const;
        SP::cSPEditorTactileComponent * * front();
        SP::cSPEditorTactileComponent * * front() const;
        SP::cSPEditorTactileComponent * * back();
        SP::cSPEditorTactileComponent * * back() const;
        void push_back();
        void push_back(SP::cSPEditorTactileComponent * *);
        void pop_back();
        void insert(SP::cSPEditorTactileComponent * *, unsigned int, SP::cSPEditorTactileComponent * *);
        SP::cSPEditorTactileComponent * * insert(SP::cSPEditorTactileComponent * *, SP::cSPEditorTactileComponent * *);
        SP::cSPEditorTactileComponent * * erase(SP::cSPEditorTactileComponent * *, SP::cSPEditorTactileComponent * *);
        SP::cSPEditorTactileComponent * * erase(SP::cSPEditorTactileComponent * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPEditorTactileComponent * *);
    protected:
        void DoDestroyValues(SP::cSPEditorTactileComponent * *, SP::cSPEditorTactileComponent * *);
        void DoAssignValues(unsigned int, SP::cSPEditorTactileComponent * *);
        void DoInsertValues(SP::cSPEditorTactileComponent * *, unsigned int, SP::cSPEditorTactileComponent * *);
        void DoInsertValue(SP::cSPEditorTactileComponent * *, SP::cSPEditorTactileComponent * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
