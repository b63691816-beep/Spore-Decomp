#pragma once
namespace SP { class cLaneInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cLaneInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x75a5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cLaneInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cLaneInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cLaneInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cLaneInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cLaneInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cLaneInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cLaneInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cLaneInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cLaneInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cLaneInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cLaneInfo *);
        const SP::cLaneInfo * begin() const;
        SP::cLaneInfo * begin();
        const SP::cLaneInfo * end() const;
        SP::cLaneInfo * end();
        eastl::reverse_iterator<SP::cLaneInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cLaneInfo *> rbegin();
        eastl::reverse_iterator<SP::cLaneInfo const *> rend() const;
        eastl::reverse_iterator<SP::cLaneInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cLaneInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cLaneInfo * data() const;
        SP::cLaneInfo * data();
        const SP::cLaneInfo * operator[](unsigned int) const;
        SP::cLaneInfo * operator[](unsigned int);
        const SP::cLaneInfo * at(unsigned int) const;
        SP::cLaneInfo * at(unsigned int);
        const SP::cLaneInfo * front() const;
        SP::cLaneInfo * front();
        const SP::cLaneInfo * back() const;
        SP::cLaneInfo * back();
        void push_back();
        void push_back(const SP::cLaneInfo *);
        void pop_back();
        void insert(SP::cLaneInfo *, unsigned int, const SP::cLaneInfo *);
        SP::cLaneInfo * insert(SP::cLaneInfo *, const SP::cLaneInfo *);
        SP::cLaneInfo * erase(SP::cLaneInfo *, SP::cLaneInfo *);
        SP::cLaneInfo * erase(SP::cLaneInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cLaneInfo *);
    protected:
        void DoDestroyValues(SP::cLaneInfo *, SP::cLaneInfo *);
        void DoAssignValues(unsigned int, const SP::cLaneInfo *);
        void DoInsertValues(SP::cLaneInfo *, unsigned int, const SP::cLaneInfo *);
        void DoInsertValue(SP::cLaneInfo *, const SP::cLaneInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cLaneInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cLaneInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
