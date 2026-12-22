#pragma once
namespace SP { class cSPEditorVerbIconData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ce89, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_ *);
        vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_(unsigned int, const SP::cSPEditorVerbIconData *, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPEditorVerbIconData *);
        const SP::cSPEditorVerbIconData * begin() const;
        SP::cSPEditorVerbIconData * begin();
        const SP::cSPEditorVerbIconData * end() const;
        SP::cSPEditorVerbIconData * end();
        eastl::reverse_iterator<SP::cSPEditorVerbIconData const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPEditorVerbIconData *> rbegin();
        eastl::reverse_iterator<SP::cSPEditorVerbIconData const *> rend() const;
        eastl::reverse_iterator<SP::cSPEditorVerbIconData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPEditorVerbIconData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPEditorVerbIconData * data() const;
        SP::cSPEditorVerbIconData * data();
        const SP::cSPEditorVerbIconData * operator[](unsigned int) const;
        SP::cSPEditorVerbIconData * operator[](unsigned int);
        const SP::cSPEditorVerbIconData * at(unsigned int) const;
        SP::cSPEditorVerbIconData * at(unsigned int);
        const SP::cSPEditorVerbIconData * front() const;
        SP::cSPEditorVerbIconData * front();
        const SP::cSPEditorVerbIconData * back() const;
        SP::cSPEditorVerbIconData * back();
        void push_back();
        void push_back(const SP::cSPEditorVerbIconData *);
        void pop_back();
        void insert(SP::cSPEditorVerbIconData *, unsigned int, const SP::cSPEditorVerbIconData *);
        SP::cSPEditorVerbIconData * insert(SP::cSPEditorVerbIconData *, const SP::cSPEditorVerbIconData *);
        SP::cSPEditorVerbIconData * erase(SP::cSPEditorVerbIconData *, SP::cSPEditorVerbIconData *);
        SP::cSPEditorVerbIconData * erase(SP::cSPEditorVerbIconData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPEditorVerbIconData *);
    protected:
        void DoDestroyValues(SP::cSPEditorVerbIconData *, SP::cSPEditorVerbIconData *);
        void DoAssignValues(unsigned int, const SP::cSPEditorVerbIconData *);
        void DoInsertValues(SP::cSPEditorVerbIconData *, unsigned int, const SP::cSPEditorVerbIconData *);
        void DoInsertValue(SP::cSPEditorVerbIconData *, const SP::cSPEditorVerbIconData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPEditorVerbIconData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
