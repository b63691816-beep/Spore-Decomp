#pragma once
namespace SP { class cActionCircle; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cActionCircle_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x214bb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cActionCircle_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cActionCircle_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cActionCircle_eastl__sp_vector_allocator_(const eastl::vector_SP__cActionCircle_eastl__sp_vector_allocator_ *);
        vector_SP__cActionCircle_eastl__sp_vector_allocator_(unsigned int, const SP::cActionCircle *, const eastl::sp_vector_allocator *);
        vector_SP__cActionCircle_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cActionCircle_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cActionCircle_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cActionCircle_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cActionCircle *);
        const SP::cActionCircle * begin() const;
        SP::cActionCircle * begin();
        const SP::cActionCircle * end() const;
        SP::cActionCircle * end();
        eastl::reverse_iterator<SP::cActionCircle const *> rbegin() const;
        eastl::reverse_iterator<SP::cActionCircle *> rbegin();
        eastl::reverse_iterator<SP::cActionCircle const *> rend() const;
        eastl::reverse_iterator<SP::cActionCircle *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cActionCircle *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cActionCircle * data() const;
        SP::cActionCircle * data();
        const SP::cActionCircle * operator[](unsigned int) const;
        SP::cActionCircle * operator[](unsigned int);
        const SP::cActionCircle * at(unsigned int) const;
        SP::cActionCircle * at(unsigned int);
        const SP::cActionCircle * front() const;
        SP::cActionCircle * front();
        const SP::cActionCircle * back() const;
        SP::cActionCircle * back();
        void push_back();
        void push_back(const SP::cActionCircle *);
        void pop_back();
        void insert(SP::cActionCircle *, unsigned int, const SP::cActionCircle *);
        SP::cActionCircle * insert(SP::cActionCircle *, const SP::cActionCircle *);
        SP::cActionCircle * erase(SP::cActionCircle *, SP::cActionCircle *);
        SP::cActionCircle * erase(SP::cActionCircle *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cActionCircle *);
    protected:
        void DoDestroyValues(SP::cActionCircle *, SP::cActionCircle *);
        void DoAssignValues(unsigned int, const SP::cActionCircle *);
        void DoInsertValues(SP::cActionCircle *, unsigned int, const SP::cActionCircle *);
        void DoInsertValue(SP::cActionCircle *, const SP::cActionCircle *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cActionCircle_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cActionCircle_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
