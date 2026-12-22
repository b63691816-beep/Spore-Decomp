#pragma once
namespace SP { class cTerrainDecalSegmentInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x6739, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cTerrainDecalSegmentInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTerrainDecalSegmentInfo *);
        const SP::cTerrainDecalSegmentInfo * begin() const;
        SP::cTerrainDecalSegmentInfo * begin();
        const SP::cTerrainDecalSegmentInfo * end() const;
        SP::cTerrainDecalSegmentInfo * end();
        eastl::reverse_iterator<SP::cTerrainDecalSegmentInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cTerrainDecalSegmentInfo *> rbegin();
        eastl::reverse_iterator<SP::cTerrainDecalSegmentInfo const *> rend() const;
        eastl::reverse_iterator<SP::cTerrainDecalSegmentInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTerrainDecalSegmentInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTerrainDecalSegmentInfo * data() const;
        SP::cTerrainDecalSegmentInfo * data();
        const SP::cTerrainDecalSegmentInfo * operator[](unsigned int) const;
        SP::cTerrainDecalSegmentInfo * operator[](unsigned int);
        const SP::cTerrainDecalSegmentInfo * at(unsigned int) const;
        SP::cTerrainDecalSegmentInfo * at(unsigned int);
        const SP::cTerrainDecalSegmentInfo * front() const;
        SP::cTerrainDecalSegmentInfo * front();
        const SP::cTerrainDecalSegmentInfo * back() const;
        SP::cTerrainDecalSegmentInfo * back();
        void push_back();
        void push_back(const SP::cTerrainDecalSegmentInfo *);
        void pop_back();
        void insert(SP::cTerrainDecalSegmentInfo *, unsigned int, const SP::cTerrainDecalSegmentInfo *);
        SP::cTerrainDecalSegmentInfo * insert(SP::cTerrainDecalSegmentInfo *, const SP::cTerrainDecalSegmentInfo *);
        SP::cTerrainDecalSegmentInfo * erase(SP::cTerrainDecalSegmentInfo *, SP::cTerrainDecalSegmentInfo *);
        SP::cTerrainDecalSegmentInfo * erase(SP::cTerrainDecalSegmentInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTerrainDecalSegmentInfo *);
    protected:
        void DoDestroyValues(SP::cTerrainDecalSegmentInfo *, SP::cTerrainDecalSegmentInfo *);
        void DoAssignValues(unsigned int, const SP::cTerrainDecalSegmentInfo *);
        void DoInsertValues(SP::cTerrainDecalSegmentInfo *, unsigned int, const SP::cTerrainDecalSegmentInfo *);
        void DoInsertValue(SP::cTerrainDecalSegmentInfo *, const SP::cTerrainDecalSegmentInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTerrainDecalSegmentInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
