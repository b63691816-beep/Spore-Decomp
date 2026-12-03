#pragma once
namespace SP { class cPrimInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cPrimInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47b90, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cPrimInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cPrimInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cPrimInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cPrimInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cPrimInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cPrimInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cPrimInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cPrimInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cPrimInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cPrimInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cPrimInfo *);
        const SP::cPrimInfo * begin() const;
        SP::cPrimInfo * begin();
        const SP::cPrimInfo * end() const;
        SP::cPrimInfo * end();
        eastl::reverse_iterator<SP::cPrimInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cPrimInfo *> rbegin();
        eastl::reverse_iterator<SP::cPrimInfo const *> rend() const;
        eastl::reverse_iterator<SP::cPrimInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cPrimInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cPrimInfo * data() const;
        SP::cPrimInfo * data();
        const SP::cPrimInfo * operator[](unsigned int) const;
        SP::cPrimInfo * operator[](unsigned int);
        const SP::cPrimInfo * at(unsigned int) const;
        SP::cPrimInfo * at(unsigned int);
        const SP::cPrimInfo * front() const;
        SP::cPrimInfo * front();
        const SP::cPrimInfo * back() const;
        SP::cPrimInfo * back();
        void push_back();
        void push_back(const SP::cPrimInfo *);
        void pop_back();
        void insert(SP::cPrimInfo *, unsigned int, const SP::cPrimInfo *);
        SP::cPrimInfo * insert(SP::cPrimInfo *, const SP::cPrimInfo *);
        SP::cPrimInfo * erase(SP::cPrimInfo *, SP::cPrimInfo *);
        SP::cPrimInfo * erase(SP::cPrimInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cPrimInfo *);
    protected:
        void DoDestroyValues(SP::cPrimInfo *, SP::cPrimInfo *);
        void DoAssignValues(unsigned int, const SP::cPrimInfo *);
        void DoInsertValues(SP::cPrimInfo *, unsigned int, const SP::cPrimInfo *);
        void DoInsertValue(SP::cPrimInfo *, const SP::cPrimInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cPrimInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cPrimInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
