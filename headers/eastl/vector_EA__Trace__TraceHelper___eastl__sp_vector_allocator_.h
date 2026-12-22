#pragma once
namespace EA { namespace Trace { class TraceHelper; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Trace__TraceHelper___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x164f8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Trace__TraceHelper___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_(const eastl::vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_ *);
        vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_(unsigned int, EA::Trace::TraceHelper * *, const eastl::sp_vector_allocator *);
        vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::Trace::TraceHelper * *);
        EA::Trace::TraceHelper * * begin();
        EA::Trace::TraceHelper * * begin() const;
        EA::Trace::TraceHelper * * end();
        EA::Trace::TraceHelper * * end() const;
        eastl::reverse_iterator<EA::Trace::TraceHelper * const *> rbegin() const;
        eastl::reverse_iterator<EA::Trace::TraceHelper * *> rbegin();
        eastl::reverse_iterator<EA::Trace::TraceHelper * const *> rend() const;
        eastl::reverse_iterator<EA::Trace::TraceHelper * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Trace::TraceHelper * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Trace::TraceHelper * * data();
        EA::Trace::TraceHelper * * data() const;
        EA::Trace::TraceHelper * * operator[](unsigned int);
        EA::Trace::TraceHelper * * operator[](unsigned int) const;
        EA::Trace::TraceHelper * * at(unsigned int);
        EA::Trace::TraceHelper * * at(unsigned int) const;
        EA::Trace::TraceHelper * * front();
        EA::Trace::TraceHelper * * front() const;
        EA::Trace::TraceHelper * * back();
        EA::Trace::TraceHelper * * back() const;
        void push_back();
        void push_back(EA::Trace::TraceHelper * *);
        void pop_back();
        void insert(EA::Trace::TraceHelper * *, unsigned int, EA::Trace::TraceHelper * *);
        EA::Trace::TraceHelper * * insert(EA::Trace::TraceHelper * *, EA::Trace::TraceHelper * *);
        EA::Trace::TraceHelper * * erase(EA::Trace::TraceHelper * *, EA::Trace::TraceHelper * *);
        EA::Trace::TraceHelper * * erase(EA::Trace::TraceHelper * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Trace::TraceHelper * *);
    protected:
        void DoDestroyValues(EA::Trace::TraceHelper * *, EA::Trace::TraceHelper * *);
        void DoAssignValues(unsigned int, EA::Trace::TraceHelper * *);
        void DoInsertValues(EA::Trace::TraceHelper * *, unsigned int, EA::Trace::TraceHelper * *);
        void DoInsertValue(EA::Trace::TraceHelper * *, EA::Trace::TraceHelper * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Trace__TraceHelper___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
