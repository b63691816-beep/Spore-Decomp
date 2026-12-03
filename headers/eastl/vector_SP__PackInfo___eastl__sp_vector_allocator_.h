#pragma once
namespace SP { class PackInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__PackInfo___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x38d53, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__PackInfo___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__PackInfo___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__PackInfo___eastl__sp_vector_allocator_(const eastl::vector_SP__PackInfo___eastl__sp_vector_allocator_ *);
        vector_SP__PackInfo___eastl__sp_vector_allocator_(unsigned int, SP::PackInfo * *, const eastl::sp_vector_allocator *);
        vector_SP__PackInfo___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__PackInfo___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__PackInfo___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__PackInfo___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::PackInfo * *);
        SP::PackInfo * * begin();
        SP::PackInfo * * begin() const;
        SP::PackInfo * * end();
        SP::PackInfo * * end() const;
        eastl::reverse_iterator<SP::PackInfo * const *> rbegin() const;
        eastl::reverse_iterator<SP::PackInfo * *> rbegin();
        eastl::reverse_iterator<SP::PackInfo * const *> rend() const;
        eastl::reverse_iterator<SP::PackInfo * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::PackInfo * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::PackInfo * * data();
        SP::PackInfo * * data() const;
        SP::PackInfo * * operator[](unsigned int);
        SP::PackInfo * * operator[](unsigned int) const;
        SP::PackInfo * * at(unsigned int);
        SP::PackInfo * * at(unsigned int) const;
        SP::PackInfo * * front();
        SP::PackInfo * * front() const;
        SP::PackInfo * * back();
        SP::PackInfo * * back() const;
        void push_back();
        void push_back(SP::PackInfo * *);
        void pop_back();
        void insert(SP::PackInfo * *, unsigned int, SP::PackInfo * *);
        SP::PackInfo * * insert(SP::PackInfo * *, SP::PackInfo * *);
        SP::PackInfo * * erase(SP::PackInfo * *, SP::PackInfo * *);
        SP::PackInfo * * erase(SP::PackInfo * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::PackInfo * *);
    protected:
        void DoDestroyValues(SP::PackInfo * *, SP::PackInfo * *);
        void DoAssignValues(unsigned int, SP::PackInfo * *);
        void DoInsertValues(SP::PackInfo * *, unsigned int, SP::PackInfo * *);
        void DoInsertValue(SP::PackInfo * *, SP::PackInfo * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__PackInfo___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__PackInfo___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
