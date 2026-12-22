#pragma once
#include "SP/cSPObjectTemplateDB_AssetInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ef14, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cSPObjectTemplateDB_AssetInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPObjectTemplateDB_AssetInfo *);
        const SP::cSPObjectTemplateDB_AssetInfo * begin() const;
        SP::cSPObjectTemplateDB_AssetInfo * begin();
        const SP::cSPObjectTemplateDB_AssetInfo * end() const;
        SP::cSPObjectTemplateDB_AssetInfo * end();
        eastl::reverse_iterator<SP::cSPObjectTemplateDB_AssetInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPObjectTemplateDB_AssetInfo *> rbegin();
        eastl::reverse_iterator<SP::cSPObjectTemplateDB_AssetInfo const *> rend() const;
        eastl::reverse_iterator<SP::cSPObjectTemplateDB_AssetInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPObjectTemplateDB_AssetInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPObjectTemplateDB_AssetInfo * data() const;
        SP::cSPObjectTemplateDB_AssetInfo * data();
        const SP::cSPObjectTemplateDB_AssetInfo * operator[](unsigned int) const;
        SP::cSPObjectTemplateDB_AssetInfo * operator[](unsigned int);
        const SP::cSPObjectTemplateDB_AssetInfo * at(unsigned int) const;
        SP::cSPObjectTemplateDB_AssetInfo * at(unsigned int);
        const SP::cSPObjectTemplateDB_AssetInfo * front() const;
        SP::cSPObjectTemplateDB_AssetInfo * front();
        const SP::cSPObjectTemplateDB_AssetInfo * back() const;
        SP::cSPObjectTemplateDB_AssetInfo * back();
        void push_back();
        void push_back(const SP::cSPObjectTemplateDB_AssetInfo *);
        void pop_back();
        void insert(SP::cSPObjectTemplateDB_AssetInfo *, unsigned int, const SP::cSPObjectTemplateDB_AssetInfo *);
        SP::cSPObjectTemplateDB_AssetInfo * insert(SP::cSPObjectTemplateDB_AssetInfo *, const SP::cSPObjectTemplateDB_AssetInfo *);
        SP::cSPObjectTemplateDB_AssetInfo * erase(SP::cSPObjectTemplateDB_AssetInfo *, SP::cSPObjectTemplateDB_AssetInfo *);
        SP::cSPObjectTemplateDB_AssetInfo * erase(SP::cSPObjectTemplateDB_AssetInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPObjectTemplateDB_AssetInfo *);
    protected:
        void DoDestroyValues(SP::cSPObjectTemplateDB_AssetInfo *, SP::cSPObjectTemplateDB_AssetInfo *);
        void DoAssignValues(unsigned int, const SP::cSPObjectTemplateDB_AssetInfo *);
        void DoInsertValues(SP::cSPObjectTemplateDB_AssetInfo *, unsigned int, const SP::cSPObjectTemplateDB_AssetInfo *);
        void DoInsertValue(SP::cSPObjectTemplateDB_AssetInfo *, const SP::cSPObjectTemplateDB_AssetInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPObjectTemplateDB__AssetInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
