#pragma once
namespace SP { class cCellEffectInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCellEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x579d5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCellEffectInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cCellEffectInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCellEffectInfo *);
        const SP::cCellEffectInfo * begin() const;
        SP::cCellEffectInfo * begin();
        const SP::cCellEffectInfo * end() const;
        SP::cCellEffectInfo * end();
        eastl::reverse_iterator<SP::cCellEffectInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cCellEffectInfo *> rbegin();
        eastl::reverse_iterator<SP::cCellEffectInfo const *> rend() const;
        eastl::reverse_iterator<SP::cCellEffectInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCellEffectInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCellEffectInfo * data() const;
        SP::cCellEffectInfo * data();
        const SP::cCellEffectInfo * operator[](unsigned int) const;
        SP::cCellEffectInfo * operator[](unsigned int);
        const SP::cCellEffectInfo * at(unsigned int) const;
        SP::cCellEffectInfo * at(unsigned int);
        const SP::cCellEffectInfo * front() const;
        SP::cCellEffectInfo * front();
        const SP::cCellEffectInfo * back() const;
        SP::cCellEffectInfo * back();
        void push_back();
        void push_back(const SP::cCellEffectInfo *);
        void pop_back();
        void insert(SP::cCellEffectInfo *, unsigned int, const SP::cCellEffectInfo *);
        SP::cCellEffectInfo * insert(SP::cCellEffectInfo *, const SP::cCellEffectInfo *);
        SP::cCellEffectInfo * erase(SP::cCellEffectInfo *, SP::cCellEffectInfo *);
        SP::cCellEffectInfo * erase(SP::cCellEffectInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCellEffectInfo *);
    protected:
        void DoDestroyValues(SP::cCellEffectInfo *, SP::cCellEffectInfo *);
        void DoAssignValues(unsigned int, const SP::cCellEffectInfo *);
        void DoInsertValues(SP::cCellEffectInfo *, unsigned int, const SP::cCellEffectInfo *);
        void DoInsertValue(SP::cCellEffectInfo *, const SP::cCellEffectInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
