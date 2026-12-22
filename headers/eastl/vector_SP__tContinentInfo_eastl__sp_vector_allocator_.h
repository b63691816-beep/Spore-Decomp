#pragma once
namespace SP { class tContinentInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tContinentInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c513, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tContinentInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tContinentInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tContinentInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__tContinentInfo_eastl__sp_vector_allocator_ *);
        vector_SP__tContinentInfo_eastl__sp_vector_allocator_(unsigned int, const SP::tContinentInfo *, const eastl::sp_vector_allocator *);
        vector_SP__tContinentInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tContinentInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tContinentInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tContinentInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tContinentInfo *);
        const SP::tContinentInfo * begin() const;
        SP::tContinentInfo * begin();
        const SP::tContinentInfo * end() const;
        SP::tContinentInfo * end();
        eastl::reverse_iterator<SP::tContinentInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::tContinentInfo *> rbegin();
        eastl::reverse_iterator<SP::tContinentInfo const *> rend() const;
        eastl::reverse_iterator<SP::tContinentInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tContinentInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tContinentInfo * data() const;
        SP::tContinentInfo * data();
        const SP::tContinentInfo * operator[](unsigned int) const;
        SP::tContinentInfo * operator[](unsigned int);
        const SP::tContinentInfo * at(unsigned int) const;
        SP::tContinentInfo * at(unsigned int);
        const SP::tContinentInfo * front() const;
        SP::tContinentInfo * front();
        const SP::tContinentInfo * back() const;
        SP::tContinentInfo * back();
        void push_back();
        void push_back(const SP::tContinentInfo *);
        void pop_back();
        void insert(SP::tContinentInfo *, unsigned int, const SP::tContinentInfo *);
        SP::tContinentInfo * insert(SP::tContinentInfo *, const SP::tContinentInfo *);
        SP::tContinentInfo * erase(SP::tContinentInfo *, SP::tContinentInfo *);
        SP::tContinentInfo * erase(SP::tContinentInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tContinentInfo *);
    protected:
        void DoDestroyValues(SP::tContinentInfo *, SP::tContinentInfo *);
        void DoAssignValues(unsigned int, const SP::tContinentInfo *);
        void DoInsertValues(SP::tContinentInfo *, unsigned int, const SP::tContinentInfo *);
        void DoInsertValue(SP::tContinentInfo *, const SP::tContinentInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tContinentInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tContinentInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
