#pragma once
namespace SP { class cMDElementArray; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMDElementArray_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4876c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMDElementArray_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMDElementArray_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMDElementArray_eastl__sp_vector_allocator_(const eastl::vector_SP__cMDElementArray_eastl__sp_vector_allocator_ *);
        vector_SP__cMDElementArray_eastl__sp_vector_allocator_(unsigned int, const SP::cMDElementArray *, const eastl::sp_vector_allocator *);
        vector_SP__cMDElementArray_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMDElementArray_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMDElementArray_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMDElementArray_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMDElementArray *);
        const SP::cMDElementArray * begin() const;
        SP::cMDElementArray * begin();
        const SP::cMDElementArray * end() const;
        SP::cMDElementArray * end();
        eastl::reverse_iterator<SP::cMDElementArray const *> rbegin() const;
        eastl::reverse_iterator<SP::cMDElementArray *> rbegin();
        eastl::reverse_iterator<SP::cMDElementArray const *> rend() const;
        eastl::reverse_iterator<SP::cMDElementArray *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMDElementArray *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMDElementArray * data() const;
        SP::cMDElementArray * data();
        const SP::cMDElementArray * operator[](unsigned int) const;
        SP::cMDElementArray * operator[](unsigned int);
        const SP::cMDElementArray * at(unsigned int) const;
        SP::cMDElementArray * at(unsigned int);
        const SP::cMDElementArray * front() const;
        SP::cMDElementArray * front();
        const SP::cMDElementArray * back() const;
        SP::cMDElementArray * back();
        void push_back();
        void push_back(const SP::cMDElementArray *);
        void pop_back();
        void insert(SP::cMDElementArray *, unsigned int, const SP::cMDElementArray *);
        SP::cMDElementArray * insert(SP::cMDElementArray *, const SP::cMDElementArray *);
        SP::cMDElementArray * erase(SP::cMDElementArray *, SP::cMDElementArray *);
        SP::cMDElementArray * erase(SP::cMDElementArray *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMDElementArray *);
    protected:
        SP::cMDElementArray * DoRealloc(unsigned int, SP::cMDElementArray *, SP::cMDElementArray *);
        void DoDestroyValues(SP::cMDElementArray *, SP::cMDElementArray *);
        void DoAssignValues(unsigned int, const SP::cMDElementArray *);
        void DoInsertValues(SP::cMDElementArray *, unsigned int, const SP::cMDElementArray *);
        void DoInsertValue(SP::cMDElementArray *, const SP::cMDElementArray *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMDElementArray_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMDElementArray_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
