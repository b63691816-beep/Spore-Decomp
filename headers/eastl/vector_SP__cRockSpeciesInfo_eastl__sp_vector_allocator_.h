#pragma once
namespace SP { class cRockSpeciesInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x159f4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cRockSpeciesInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cRockSpeciesInfo *);
        const SP::cRockSpeciesInfo * begin() const;
        SP::cRockSpeciesInfo * begin();
        const SP::cRockSpeciesInfo * end() const;
        SP::cRockSpeciesInfo * end();
        eastl::reverse_iterator<SP::cRockSpeciesInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cRockSpeciesInfo *> rbegin();
        eastl::reverse_iterator<SP::cRockSpeciesInfo const *> rend() const;
        eastl::reverse_iterator<SP::cRockSpeciesInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRockSpeciesInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cRockSpeciesInfo * data() const;
        SP::cRockSpeciesInfo * data();
        const SP::cRockSpeciesInfo * operator[](unsigned int) const;
        SP::cRockSpeciesInfo * operator[](unsigned int);
        const SP::cRockSpeciesInfo * at(unsigned int) const;
        SP::cRockSpeciesInfo * at(unsigned int);
        const SP::cRockSpeciesInfo * front() const;
        SP::cRockSpeciesInfo * front();
        const SP::cRockSpeciesInfo * back() const;
        SP::cRockSpeciesInfo * back();
        void push_back();
        void push_back(const SP::cRockSpeciesInfo *);
        void pop_back();
        void insert(SP::cRockSpeciesInfo *, unsigned int, const SP::cRockSpeciesInfo *);
        SP::cRockSpeciesInfo * insert(SP::cRockSpeciesInfo *, const SP::cRockSpeciesInfo *);
        SP::cRockSpeciesInfo * erase(SP::cRockSpeciesInfo *, SP::cRockSpeciesInfo *);
        SP::cRockSpeciesInfo * erase(SP::cRockSpeciesInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cRockSpeciesInfo *);
    protected:
        void DoDestroyValues(SP::cRockSpeciesInfo *, SP::cRockSpeciesInfo *);
        void DoAssignValues(unsigned int, const SP::cRockSpeciesInfo *);
        void DoInsertValues(SP::cRockSpeciesInfo *, unsigned int, const SP::cRockSpeciesInfo *);
        void DoInsertValue(SP::cRockSpeciesInfo *, const SP::cRockSpeciesInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
