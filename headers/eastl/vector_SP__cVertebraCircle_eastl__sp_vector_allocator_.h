#pragma once
namespace SP { class cVertebraCircle; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cVertebraCircle_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bdac, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cVertebraCircle_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cVertebraCircle_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cVertebraCircle_eastl__sp_vector_allocator_(const eastl::vector_SP__cVertebraCircle_eastl__sp_vector_allocator_ *);
        vector_SP__cVertebraCircle_eastl__sp_vector_allocator_(unsigned int, const SP::cVertebraCircle *, const eastl::sp_vector_allocator *);
        vector_SP__cVertebraCircle_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cVertebraCircle_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cVertebraCircle_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cVertebraCircle_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cVertebraCircle *);
        const SP::cVertebraCircle * begin() const;
        SP::cVertebraCircle * begin();
        const SP::cVertebraCircle * end() const;
        SP::cVertebraCircle * end();
        eastl::reverse_iterator<SP::cVertebraCircle const *> rbegin() const;
        eastl::reverse_iterator<SP::cVertebraCircle *> rbegin();
        eastl::reverse_iterator<SP::cVertebraCircle const *> rend() const;
        eastl::reverse_iterator<SP::cVertebraCircle *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cVertebraCircle *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cVertebraCircle * data() const;
        SP::cVertebraCircle * data();
        const SP::cVertebraCircle * operator[](unsigned int) const;
        SP::cVertebraCircle * operator[](unsigned int);
        const SP::cVertebraCircle * at(unsigned int) const;
        SP::cVertebraCircle * at(unsigned int);
        const SP::cVertebraCircle * front() const;
        SP::cVertebraCircle * front();
        const SP::cVertebraCircle * back() const;
        SP::cVertebraCircle * back();
        void push_back();
        void push_back(const SP::cVertebraCircle *);
        void pop_back();
        void insert(SP::cVertebraCircle *, unsigned int, const SP::cVertebraCircle *);
        SP::cVertebraCircle * insert(SP::cVertebraCircle *, const SP::cVertebraCircle *);
        SP::cVertebraCircle * erase(SP::cVertebraCircle *, SP::cVertebraCircle *);
        SP::cVertebraCircle * erase(SP::cVertebraCircle *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cVertebraCircle *);
    protected:
        void DoDestroyValues(SP::cVertebraCircle *, SP::cVertebraCircle *);
        void DoAssignValues(unsigned int, const SP::cVertebraCircle *);
        void DoInsertValues(SP::cVertebraCircle *, unsigned int, const SP::cVertebraCircle *);
        void DoInsertValue(SP::cVertebraCircle *, const SP::cVertebraCircle *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cVertebraCircle_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cVertebraCircle_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
