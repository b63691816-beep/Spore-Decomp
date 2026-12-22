#pragma once
namespace SP { class cSPEditorLimbJoint; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x37562, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ *);
        vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_(unsigned int, SP::cSPEditorLimbJoint * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSPEditorLimbJoint * *);
        SP::cSPEditorLimbJoint * * begin();
        SP::cSPEditorLimbJoint * * begin() const;
        SP::cSPEditorLimbJoint * * end();
        SP::cSPEditorLimbJoint * * end() const;
        eastl::reverse_iterator<SP::cSPEditorLimbJoint * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPEditorLimbJoint * *> rbegin();
        eastl::reverse_iterator<SP::cSPEditorLimbJoint * const *> rend() const;
        eastl::reverse_iterator<SP::cSPEditorLimbJoint * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPEditorLimbJoint * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPEditorLimbJoint * * data();
        SP::cSPEditorLimbJoint * * data() const;
        SP::cSPEditorLimbJoint * * operator[](unsigned int);
        SP::cSPEditorLimbJoint * * operator[](unsigned int) const;
        SP::cSPEditorLimbJoint * * at(unsigned int);
        SP::cSPEditorLimbJoint * * at(unsigned int) const;
        SP::cSPEditorLimbJoint * * front();
        SP::cSPEditorLimbJoint * * front() const;
        SP::cSPEditorLimbJoint * * back();
        SP::cSPEditorLimbJoint * * back() const;
        void push_back();
        void push_back(SP::cSPEditorLimbJoint * *);
        void pop_back();
        void insert(SP::cSPEditorLimbJoint * *, unsigned int, SP::cSPEditorLimbJoint * *);
        SP::cSPEditorLimbJoint * * insert(SP::cSPEditorLimbJoint * *, SP::cSPEditorLimbJoint * *);
        SP::cSPEditorLimbJoint * * erase(SP::cSPEditorLimbJoint * *, SP::cSPEditorLimbJoint * *);
        SP::cSPEditorLimbJoint * * erase(SP::cSPEditorLimbJoint * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPEditorLimbJoint * *);
    protected:
        void DoDestroyValues(SP::cSPEditorLimbJoint * *, SP::cSPEditorLimbJoint * *);
        void DoAssignValues(unsigned int, SP::cSPEditorLimbJoint * *);
        void DoInsertValues(SP::cSPEditorLimbJoint * *, unsigned int, SP::cSPEditorLimbJoint * *);
        void DoInsertValue(SP::cSPEditorLimbJoint * *, SP::cSPEditorLimbJoint * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
