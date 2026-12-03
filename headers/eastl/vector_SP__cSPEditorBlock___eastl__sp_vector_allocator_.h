#pragma once
namespace SP { class cSPEditorBlock; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x17aa2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPEditorBlock___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ *);
        vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_(unsigned int, SP::cSPEditorBlock * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cSPEditorBlock * *);
        SP::cSPEditorBlock * * begin();
        SP::cSPEditorBlock * * begin() const;
        SP::cSPEditorBlock * * end();
        SP::cSPEditorBlock * * end() const;
        eastl::reverse_iterator<SP::cSPEditorBlock * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPEditorBlock * *> rbegin();
        eastl::reverse_iterator<SP::cSPEditorBlock * const *> rend() const;
        eastl::reverse_iterator<SP::cSPEditorBlock * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPEditorBlock * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPEditorBlock * * data();
        SP::cSPEditorBlock * * data() const;
        SP::cSPEditorBlock * * operator[](unsigned int);
        SP::cSPEditorBlock * * operator[](unsigned int) const;
        SP::cSPEditorBlock * * at(unsigned int);
        SP::cSPEditorBlock * * at(unsigned int) const;
        SP::cSPEditorBlock * * front();
        SP::cSPEditorBlock * * front() const;
        SP::cSPEditorBlock * * back();
        SP::cSPEditorBlock * * back() const;
        void push_back();
        void push_back(SP::cSPEditorBlock * *);
        void pop_back();
        void insert(SP::cSPEditorBlock * *, unsigned int, SP::cSPEditorBlock * *);
        SP::cSPEditorBlock * * insert(SP::cSPEditorBlock * *, SP::cSPEditorBlock * *);
        SP::cSPEditorBlock * * erase(SP::cSPEditorBlock * *, SP::cSPEditorBlock * *);
        SP::cSPEditorBlock * * erase(SP::cSPEditorBlock * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPEditorBlock * *);
    protected:
        void DoDestroyValues(SP::cSPEditorBlock * *, SP::cSPEditorBlock * *);
        void DoAssignValues(unsigned int, SP::cSPEditorBlock * *);
        void DoInsertValues(SP::cSPEditorBlock * *, unsigned int, SP::cSPEditorBlock * *);
        void DoInsertValue(SP::cSPEditorBlock * *, SP::cSPEditorBlock * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
