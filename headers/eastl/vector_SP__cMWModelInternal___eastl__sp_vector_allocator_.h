#pragma once
namespace SP { class cMWModelInternal; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMWModelInternal___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48f64, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMWModelInternal___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMWModelInternal___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMWModelInternal___eastl__sp_vector_allocator_(const eastl::vector_SP__cMWModelInternal___eastl__sp_vector_allocator_ *);
        vector_SP__cMWModelInternal___eastl__sp_vector_allocator_(unsigned int, SP::cMWModelInternal * *, const eastl::sp_vector_allocator *);
        vector_SP__cMWModelInternal___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMWModelInternal___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMWModelInternal___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMWModelInternal___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cMWModelInternal * *);
        SP::cMWModelInternal * * begin();
        SP::cMWModelInternal * * begin() const;
        SP::cMWModelInternal * * end();
        SP::cMWModelInternal * * end() const;
        eastl::reverse_iterator<SP::cMWModelInternal * const *> rbegin() const;
        eastl::reverse_iterator<SP::cMWModelInternal * *> rbegin();
        eastl::reverse_iterator<SP::cMWModelInternal * const *> rend() const;
        eastl::reverse_iterator<SP::cMWModelInternal * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cMWModelInternal * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cMWModelInternal * * data();
        SP::cMWModelInternal * * data() const;
        SP::cMWModelInternal * * operator[](unsigned int);
        SP::cMWModelInternal * * operator[](unsigned int) const;
        SP::cMWModelInternal * * at(unsigned int);
        SP::cMWModelInternal * * at(unsigned int) const;
        SP::cMWModelInternal * * front();
        SP::cMWModelInternal * * front() const;
        SP::cMWModelInternal * * back();
        SP::cMWModelInternal * * back() const;
        void push_back();
        void push_back(SP::cMWModelInternal * *);
        void pop_back();
        void insert(SP::cMWModelInternal * *, unsigned int, SP::cMWModelInternal * *);
        SP::cMWModelInternal * * insert(SP::cMWModelInternal * *, SP::cMWModelInternal * *);
        SP::cMWModelInternal * * erase(SP::cMWModelInternal * *, SP::cMWModelInternal * *);
        SP::cMWModelInternal * * erase(SP::cMWModelInternal * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cMWModelInternal * *);
    protected:
        void DoDestroyValues(SP::cMWModelInternal * *, SP::cMWModelInternal * *);
        void DoAssignValues(unsigned int, SP::cMWModelInternal * *);
        void DoInsertValues(SP::cMWModelInternal * *, unsigned int, SP::cMWModelInternal * *);
        void DoInsertValue(SP::cMWModelInternal * *, SP::cMWModelInternal * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMWModelInternal___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMWModelInternal___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
