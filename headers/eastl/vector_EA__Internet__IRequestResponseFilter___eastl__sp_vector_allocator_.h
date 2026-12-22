#pragma once
namespace EA { namespace Internet { class IRequestResponseFilter; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x108bd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_(const eastl::vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_ *);
        vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_(unsigned int, EA::Internet::IRequestResponseFilter * *, const eastl::sp_vector_allocator *);
        vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::Internet::IRequestResponseFilter * *);
        EA::Internet::IRequestResponseFilter * * begin();
        EA::Internet::IRequestResponseFilter * * begin() const;
        EA::Internet::IRequestResponseFilter * * end();
        EA::Internet::IRequestResponseFilter * * end() const;
        eastl::reverse_iterator<EA::Internet::IRequestResponseFilter * const *> rbegin() const;
        eastl::reverse_iterator<EA::Internet::IRequestResponseFilter * *> rbegin();
        eastl::reverse_iterator<EA::Internet::IRequestResponseFilter * const *> rend() const;
        eastl::reverse_iterator<EA::Internet::IRequestResponseFilter * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Internet::IRequestResponseFilter * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Internet::IRequestResponseFilter * * data();
        EA::Internet::IRequestResponseFilter * * data() const;
        EA::Internet::IRequestResponseFilter * * operator[](unsigned int);
        EA::Internet::IRequestResponseFilter * * operator[](unsigned int) const;
        EA::Internet::IRequestResponseFilter * * at(unsigned int);
        EA::Internet::IRequestResponseFilter * * at(unsigned int) const;
        EA::Internet::IRequestResponseFilter * * front();
        EA::Internet::IRequestResponseFilter * * front() const;
        EA::Internet::IRequestResponseFilter * * back();
        EA::Internet::IRequestResponseFilter * * back() const;
        void push_back();
        void push_back(EA::Internet::IRequestResponseFilter * *);
        void pop_back();
        void insert(EA::Internet::IRequestResponseFilter * *, unsigned int, EA::Internet::IRequestResponseFilter * *);
        EA::Internet::IRequestResponseFilter * * insert(EA::Internet::IRequestResponseFilter * *, EA::Internet::IRequestResponseFilter * *);
        EA::Internet::IRequestResponseFilter * * erase(EA::Internet::IRequestResponseFilter * *, EA::Internet::IRequestResponseFilter * *);
        EA::Internet::IRequestResponseFilter * * erase(EA::Internet::IRequestResponseFilter * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Internet::IRequestResponseFilter * *);
    protected:
        void DoDestroyValues(EA::Internet::IRequestResponseFilter * *, EA::Internet::IRequestResponseFilter * *);
        void DoAssignValues(unsigned int, EA::Internet::IRequestResponseFilter * *);
        void DoInsertValues(EA::Internet::IRequestResponseFilter * *, unsigned int, EA::Internet::IRequestResponseFilter * *);
        void DoInsertValue(EA::Internet::IRequestResponseFilter * *, EA::Internet::IRequestResponseFilter * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
