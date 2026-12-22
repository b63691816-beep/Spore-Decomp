#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cLayerGroup_cLayerInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xf801, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cLayerGroup_cLayerInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cLayerGroup_cLayerInfo *);
        const SP::cLayerGroup_cLayerInfo * begin() const;
        SP::cLayerGroup_cLayerInfo * begin();
        const SP::cLayerGroup_cLayerInfo * end() const;
        SP::cLayerGroup_cLayerInfo * end();
        eastl::reverse_iterator<SP::cLayerGroup_cLayerInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cLayerGroup_cLayerInfo *> rbegin();
        eastl::reverse_iterator<SP::cLayerGroup_cLayerInfo const *> rend() const;
        eastl::reverse_iterator<SP::cLayerGroup_cLayerInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cLayerGroup_cLayerInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cLayerGroup_cLayerInfo * data() const;
        SP::cLayerGroup_cLayerInfo * data();
        const SP::cLayerGroup_cLayerInfo * operator[](unsigned int) const;
        SP::cLayerGroup_cLayerInfo * operator[](unsigned int);
        const SP::cLayerGroup_cLayerInfo * at(unsigned int) const;
        SP::cLayerGroup_cLayerInfo * at(unsigned int);
        const SP::cLayerGroup_cLayerInfo * front() const;
        SP::cLayerGroup_cLayerInfo * front();
        const SP::cLayerGroup_cLayerInfo * back() const;
        SP::cLayerGroup_cLayerInfo * back();
        void push_back();
        void push_back(const SP::cLayerGroup_cLayerInfo *);
        void pop_back();
        void insert(SP::cLayerGroup_cLayerInfo *, unsigned int, const SP::cLayerGroup_cLayerInfo *);
        SP::cLayerGroup_cLayerInfo * insert(SP::cLayerGroup_cLayerInfo *, const SP::cLayerGroup_cLayerInfo *);
        SP::cLayerGroup_cLayerInfo * erase(SP::cLayerGroup_cLayerInfo *, SP::cLayerGroup_cLayerInfo *);
        SP::cLayerGroup_cLayerInfo * erase(SP::cLayerGroup_cLayerInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cLayerGroup_cLayerInfo *);
    protected:
        void DoDestroyValues(SP::cLayerGroup_cLayerInfo *, SP::cLayerGroup_cLayerInfo *);
        void DoAssignValues(unsigned int, const SP::cLayerGroup_cLayerInfo *);
        void DoInsertValues(SP::cLayerGroup_cLayerInfo *, unsigned int, const SP::cLayerGroup_cLayerInfo *);
        void DoInsertValue(SP::cLayerGroup_cLayerInfo *, const SP::cLayerGroup_cLayerInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
