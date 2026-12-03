#pragma once
namespace SP { class cEditorExportCreatureBlock; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x37062, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_(const eastl::vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_ *);
        vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_(unsigned int, const SP::cEditorExportCreatureBlock *, const eastl::sp_vector_allocator *);
        vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cEditorExportCreatureBlock *);
        const SP::cEditorExportCreatureBlock * begin() const;
        SP::cEditorExportCreatureBlock * begin();
        const SP::cEditorExportCreatureBlock * end() const;
        SP::cEditorExportCreatureBlock * end();
        eastl::reverse_iterator<SP::cEditorExportCreatureBlock const *> rbegin() const;
        eastl::reverse_iterator<SP::cEditorExportCreatureBlock *> rbegin();
        eastl::reverse_iterator<SP::cEditorExportCreatureBlock const *> rend() const;
        eastl::reverse_iterator<SP::cEditorExportCreatureBlock *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEditorExportCreatureBlock *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEditorExportCreatureBlock * data() const;
        SP::cEditorExportCreatureBlock * data();
        const SP::cEditorExportCreatureBlock * operator[](unsigned int) const;
        SP::cEditorExportCreatureBlock * operator[](unsigned int);
        const SP::cEditorExportCreatureBlock * at(unsigned int) const;
        SP::cEditorExportCreatureBlock * at(unsigned int);
        const SP::cEditorExportCreatureBlock * front() const;
        SP::cEditorExportCreatureBlock * front();
        const SP::cEditorExportCreatureBlock * back() const;
        SP::cEditorExportCreatureBlock * back();
        void push_back();
        void push_back(const SP::cEditorExportCreatureBlock *);
        void pop_back();
        void insert(SP::cEditorExportCreatureBlock *, unsigned int, const SP::cEditorExportCreatureBlock *);
        SP::cEditorExportCreatureBlock * insert(SP::cEditorExportCreatureBlock *, const SP::cEditorExportCreatureBlock *);
        SP::cEditorExportCreatureBlock * erase(SP::cEditorExportCreatureBlock *, SP::cEditorExportCreatureBlock *);
        SP::cEditorExportCreatureBlock * erase(SP::cEditorExportCreatureBlock *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEditorExportCreatureBlock *);
    protected:
        void DoDestroyValues(SP::cEditorExportCreatureBlock *, SP::cEditorExportCreatureBlock *);
        void DoAssignValues(unsigned int, const SP::cEditorExportCreatureBlock *);
        void DoInsertValues(SP::cEditorExportCreatureBlock *, unsigned int, const SP::cEditorExportCreatureBlock *);
        void DoInsertValue(SP::cEditorExportCreatureBlock *, const SP::cEditorExportCreatureBlock *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEditorExportCreatureBlock_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
