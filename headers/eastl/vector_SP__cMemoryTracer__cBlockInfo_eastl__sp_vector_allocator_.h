#pragma once
#include "SP/cMemoryTracer_cBlockInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2fb56, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cMemoryTracer_cBlockInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMemoryTracer_cBlockInfo *);
        const SP::cMemoryTracer_cBlockInfo * begin() const;
        SP::cMemoryTracer_cBlockInfo * begin();
        const SP::cMemoryTracer_cBlockInfo * end() const;
        SP::cMemoryTracer_cBlockInfo * end();
        eastl::reverse_iterator<SP::cMemoryTracer_cBlockInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cMemoryTracer_cBlockInfo *> rbegin();
        eastl::reverse_iterator<SP::cMemoryTracer_cBlockInfo const *> rend() const;
        eastl::reverse_iterator<SP::cMemoryTracer_cBlockInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMemoryTracer_cBlockInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMemoryTracer_cBlockInfo * data() const;
        SP::cMemoryTracer_cBlockInfo * data();
        const SP::cMemoryTracer_cBlockInfo * operator[](unsigned int) const;
        SP::cMemoryTracer_cBlockInfo * operator[](unsigned int);
        const SP::cMemoryTracer_cBlockInfo * at(unsigned int) const;
        SP::cMemoryTracer_cBlockInfo * at(unsigned int);
        const SP::cMemoryTracer_cBlockInfo * front() const;
        SP::cMemoryTracer_cBlockInfo * front();
        const SP::cMemoryTracer_cBlockInfo * back() const;
        SP::cMemoryTracer_cBlockInfo * back();
        void push_back();
        void push_back(const SP::cMemoryTracer_cBlockInfo *);
        void pop_back();
        void insert(SP::cMemoryTracer_cBlockInfo *, unsigned int, const SP::cMemoryTracer_cBlockInfo *);
        SP::cMemoryTracer_cBlockInfo * insert(SP::cMemoryTracer_cBlockInfo *, const SP::cMemoryTracer_cBlockInfo *);
        SP::cMemoryTracer_cBlockInfo * erase(SP::cMemoryTracer_cBlockInfo *, SP::cMemoryTracer_cBlockInfo *);
        SP::cMemoryTracer_cBlockInfo * erase(SP::cMemoryTracer_cBlockInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMemoryTracer_cBlockInfo *);
    protected:
        void DoDestroyValues(SP::cMemoryTracer_cBlockInfo *, SP::cMemoryTracer_cBlockInfo *);
        void DoAssignValues(unsigned int, const SP::cMemoryTracer_cBlockInfo *);
        void DoInsertValues(SP::cMemoryTracer_cBlockInfo *, unsigned int, const SP::cMemoryTracer_cBlockInfo *);
        void DoInsertValue(SP::cMemoryTracer_cBlockInfo *, const SP::cMemoryTracer_cBlockInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMemoryTracer__cBlockInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
