#pragma once
namespace SP { namespace FunctionalMatch { class DeclareParam; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xf749, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_(const eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *);
        vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_(unsigned int, const SP::FunctionalMatch::DeclareParam *, const eastl::sp_vector_allocator *);
        vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::FunctionalMatch::DeclareParam *);
        const SP::FunctionalMatch::DeclareParam * begin() const;
        SP::FunctionalMatch::DeclareParam * begin();
        const SP::FunctionalMatch::DeclareParam * end() const;
        SP::FunctionalMatch::DeclareParam * end();
        eastl::reverse_iterator<SP::FunctionalMatch::DeclareParam const *> rbegin() const;
        eastl::reverse_iterator<SP::FunctionalMatch::DeclareParam *> rbegin();
        eastl::reverse_iterator<SP::FunctionalMatch::DeclareParam const *> rend() const;
        eastl::reverse_iterator<SP::FunctionalMatch::DeclareParam *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::FunctionalMatch::DeclareParam *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::FunctionalMatch::DeclareParam * data() const;
        SP::FunctionalMatch::DeclareParam * data();
        const SP::FunctionalMatch::DeclareParam * operator[](unsigned int) const;
        SP::FunctionalMatch::DeclareParam * operator[](unsigned int);
        const SP::FunctionalMatch::DeclareParam * at(unsigned int) const;
        SP::FunctionalMatch::DeclareParam * at(unsigned int);
        const SP::FunctionalMatch::DeclareParam * front() const;
        SP::FunctionalMatch::DeclareParam * front();
        const SP::FunctionalMatch::DeclareParam * back() const;
        SP::FunctionalMatch::DeclareParam * back();
        void push_back();
        void push_back(const SP::FunctionalMatch::DeclareParam *);
        void pop_back();
        void insert(SP::FunctionalMatch::DeclareParam *, unsigned int, const SP::FunctionalMatch::DeclareParam *);
        SP::FunctionalMatch::DeclareParam * insert(SP::FunctionalMatch::DeclareParam *, const SP::FunctionalMatch::DeclareParam *);
        SP::FunctionalMatch::DeclareParam * erase(SP::FunctionalMatch::DeclareParam *, SP::FunctionalMatch::DeclareParam *);
        SP::FunctionalMatch::DeclareParam * erase(SP::FunctionalMatch::DeclareParam *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::FunctionalMatch::DeclareParam *);
    protected:
        void DoDestroyValues(SP::FunctionalMatch::DeclareParam *, SP::FunctionalMatch::DeclareParam *);
        void DoAssignValues(unsigned int, const SP::FunctionalMatch::DeclareParam *);
        void DoInsertValues(SP::FunctionalMatch::DeclareParam *, unsigned int, const SP::FunctionalMatch::DeclareParam *);
        void DoInsertValue(SP::FunctionalMatch::DeclareParam *, const SP::FunctionalMatch::DeclareParam *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
