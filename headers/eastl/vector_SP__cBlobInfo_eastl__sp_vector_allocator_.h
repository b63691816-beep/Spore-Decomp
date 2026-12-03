#pragma once
namespace SP { class cBlobInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cBlobInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1543b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cBlobInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cBlobInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cBlobInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cBlobInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cBlobInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cBlobInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cBlobInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cBlobInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cBlobInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cBlobInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cBlobInfo *);
        const SP::cBlobInfo * begin() const;
        SP::cBlobInfo * begin();
        const SP::cBlobInfo * end() const;
        SP::cBlobInfo * end();
        eastl::reverse_iterator<SP::cBlobInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cBlobInfo *> rbegin();
        eastl::reverse_iterator<SP::cBlobInfo const *> rend() const;
        eastl::reverse_iterator<SP::cBlobInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cBlobInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cBlobInfo * data() const;
        SP::cBlobInfo * data();
        const SP::cBlobInfo * operator[](unsigned int) const;
        SP::cBlobInfo * operator[](unsigned int);
        const SP::cBlobInfo * at(unsigned int) const;
        SP::cBlobInfo * at(unsigned int);
        const SP::cBlobInfo * front() const;
        SP::cBlobInfo * front();
        const SP::cBlobInfo * back() const;
        SP::cBlobInfo * back();
        void push_back();
        void push_back(const SP::cBlobInfo *);
        void pop_back();
        void insert(SP::cBlobInfo *, unsigned int, const SP::cBlobInfo *);
        SP::cBlobInfo * insert(SP::cBlobInfo *, const SP::cBlobInfo *);
        SP::cBlobInfo * erase(SP::cBlobInfo *, SP::cBlobInfo *);
        SP::cBlobInfo * erase(SP::cBlobInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cBlobInfo *);
    protected:
        void DoDestroyValues(SP::cBlobInfo *, SP::cBlobInfo *);
        void DoAssignValues(unsigned int, const SP::cBlobInfo *);
        void DoInsertValues(SP::cBlobInfo *, unsigned int, const SP::cBlobInfo *);
        void DoInsertValue(SP::cBlobInfo *, const SP::cBlobInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cBlobInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cBlobInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
