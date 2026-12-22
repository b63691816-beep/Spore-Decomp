#pragma once
#include "SP/cGonzagoSimulator.h"
#include "SP/cTribeModeStrategy.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x162a3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cTribeModeStrategy::cPosseInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTribeModeStrategy::cPosseInfo *);
        const SP::cTribeModeStrategy::cPosseInfo * begin() const;
        SP::cTribeModeStrategy::cPosseInfo * begin();
        const SP::cTribeModeStrategy::cPosseInfo * end() const;
        SP::cTribeModeStrategy::cPosseInfo * end();
        eastl::reverse_iterator<SP::cTribeModeStrategy::cPosseInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cTribeModeStrategy::cPosseInfo *> rbegin();
        eastl::reverse_iterator<SP::cTribeModeStrategy::cPosseInfo const *> rend() const;
        eastl::reverse_iterator<SP::cTribeModeStrategy::cPosseInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTribeModeStrategy::cPosseInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTribeModeStrategy::cPosseInfo * data() const;
        SP::cTribeModeStrategy::cPosseInfo * data();
        const SP::cTribeModeStrategy::cPosseInfo * operator[](unsigned int) const;
        SP::cTribeModeStrategy::cPosseInfo * operator[](unsigned int);
        const SP::cTribeModeStrategy::cPosseInfo * at(unsigned int) const;
        SP::cTribeModeStrategy::cPosseInfo * at(unsigned int);
        const SP::cTribeModeStrategy::cPosseInfo * front() const;
        SP::cTribeModeStrategy::cPosseInfo * front();
        const SP::cTribeModeStrategy::cPosseInfo * back() const;
        SP::cTribeModeStrategy::cPosseInfo * back();
        void push_back();
        void push_back(const SP::cTribeModeStrategy::cPosseInfo *);
        void pop_back();
        void insert(SP::cTribeModeStrategy::cPosseInfo *, unsigned int, const SP::cTribeModeStrategy::cPosseInfo *);
        SP::cTribeModeStrategy::cPosseInfo * insert(SP::cTribeModeStrategy::cPosseInfo *, const SP::cTribeModeStrategy::cPosseInfo *);
        SP::cTribeModeStrategy::cPosseInfo * erase(SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *);
        SP::cTribeModeStrategy::cPosseInfo * erase(SP::cTribeModeStrategy::cPosseInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTribeModeStrategy::cPosseInfo *);
    protected:
        void DoDestroyValues(SP::cTribeModeStrategy::cPosseInfo *, SP::cTribeModeStrategy::cPosseInfo *);
        void DoAssignValues(unsigned int, const SP::cTribeModeStrategy::cPosseInfo *);
        void DoInsertValues(SP::cTribeModeStrategy::cPosseInfo *, unsigned int, const SP::cTribeModeStrategy::cPosseInfo *);
        void DoInsertValue(SP::cTribeModeStrategy::cPosseInfo *, const SP::cTribeModeStrategy::cPosseInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTribeModeStrategy__cPosseInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
