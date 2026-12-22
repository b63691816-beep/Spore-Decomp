#pragma once
namespace SP { class cSHSample; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSHSample_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a9b5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSHSample_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSHSample_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSHSample_eastl__sp_vector_allocator_(const eastl::vector_SP__cSHSample_eastl__sp_vector_allocator_ *);
        vector_SP__cSHSample_eastl__sp_vector_allocator_(unsigned int, const SP::cSHSample *, const eastl::sp_vector_allocator *);
        vector_SP__cSHSample_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSHSample_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSHSample_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSHSample_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSHSample *);
        const SP::cSHSample * begin() const;
        SP::cSHSample * begin();
        const SP::cSHSample * end() const;
        SP::cSHSample * end();
        eastl::reverse_iterator<SP::cSHSample const *> rbegin() const;
        eastl::reverse_iterator<SP::cSHSample *> rbegin();
        eastl::reverse_iterator<SP::cSHSample const *> rend() const;
        eastl::reverse_iterator<SP::cSHSample *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSHSample *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSHSample * data() const;
        SP::cSHSample * data();
        const SP::cSHSample * operator[](unsigned int) const;
        SP::cSHSample * operator[](unsigned int);
        const SP::cSHSample * at(unsigned int) const;
        SP::cSHSample * at(unsigned int);
        const SP::cSHSample * front() const;
        SP::cSHSample * front();
        const SP::cSHSample * back() const;
        SP::cSHSample * back();
        void push_back();
        void push_back(const SP::cSHSample *);
        void pop_back();
        void insert(SP::cSHSample *, unsigned int, const SP::cSHSample *);
        SP::cSHSample * insert(SP::cSHSample *, const SP::cSHSample *);
        SP::cSHSample * erase(SP::cSHSample *, SP::cSHSample *);
        SP::cSHSample * erase(SP::cSHSample *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSHSample *);
    protected:
        void DoDestroyValues(SP::cSHSample *, SP::cSHSample *);
        void DoAssignValues(unsigned int, const SP::cSHSample *);
        void DoInsertValues(SP::cSHSample *, unsigned int, const SP::cSHSample *);
        void DoInsertValue(SP::cSHSample *, const SP::cSHSample *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSHSample_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSHSample_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
