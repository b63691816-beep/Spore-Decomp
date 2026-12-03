#pragma once
namespace SP { class cGrid; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGrid_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b192, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGrid_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGrid_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGrid_eastl__sp_vector_allocator_(const eastl::vector_SP__cGrid_eastl__sp_vector_allocator_ *);
        vector_SP__cGrid_eastl__sp_vector_allocator_(unsigned int, const SP::cGrid *, const eastl::sp_vector_allocator *);
        vector_SP__cGrid_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGrid_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGrid_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGrid_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGrid *);
        const SP::cGrid * begin() const;
        SP::cGrid * begin();
        const SP::cGrid * end() const;
        SP::cGrid * end();
        eastl::reverse_iterator<SP::cGrid const *> rbegin() const;
        eastl::reverse_iterator<SP::cGrid *> rbegin();
        eastl::reverse_iterator<SP::cGrid const *> rend() const;
        eastl::reverse_iterator<SP::cGrid *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGrid *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGrid * data() const;
        SP::cGrid * data();
        const SP::cGrid * operator[](unsigned int) const;
        SP::cGrid * operator[](unsigned int);
        const SP::cGrid * at(unsigned int) const;
        SP::cGrid * at(unsigned int);
        const SP::cGrid * front() const;
        SP::cGrid * front();
        const SP::cGrid * back() const;
        SP::cGrid * back();
        void push_back();
        void push_back(const SP::cGrid *);
        void pop_back();
        void insert(SP::cGrid *, unsigned int, const SP::cGrid *);
        SP::cGrid * insert(SP::cGrid *, const SP::cGrid *);
        SP::cGrid * erase(SP::cGrid *, SP::cGrid *);
        SP::cGrid * erase(SP::cGrid *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGrid *);
    protected:
        void DoDestroyValues(SP::cGrid *, SP::cGrid *);
        void DoAssignValues(unsigned int, const SP::cGrid *);
        void DoInsertValues(SP::cGrid *, unsigned int, const SP::cGrid *);
        void DoInsertValue(SP::cGrid *, const SP::cGrid *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGrid_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGrid_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
