#pragma once
namespace SP { class cVignette; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cVignette_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x20503, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cVignette_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cVignette_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cVignette_eastl__sp_vector_allocator_(const eastl::vector_SP__cVignette_eastl__sp_vector_allocator_ *);
        vector_SP__cVignette_eastl__sp_vector_allocator_(unsigned int, const SP::cVignette *, const eastl::sp_vector_allocator *);
        vector_SP__cVignette_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cVignette_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cVignette_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cVignette_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cVignette *);
        const SP::cVignette * begin() const;
        SP::cVignette * begin();
        const SP::cVignette * end() const;
        SP::cVignette * end();
        eastl::reverse_iterator<SP::cVignette const *> rbegin() const;
        eastl::reverse_iterator<SP::cVignette *> rbegin();
        eastl::reverse_iterator<SP::cVignette const *> rend() const;
        eastl::reverse_iterator<SP::cVignette *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cVignette *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cVignette * data() const;
        SP::cVignette * data();
        const SP::cVignette * operator[](unsigned int) const;
        SP::cVignette * operator[](unsigned int);
        const SP::cVignette * at(unsigned int) const;
        SP::cVignette * at(unsigned int);
        const SP::cVignette * front() const;
        SP::cVignette * front();
        const SP::cVignette * back() const;
        SP::cVignette * back();
        void push_back();
        void push_back(const SP::cVignette *);
        void pop_back();
        void insert(SP::cVignette *, unsigned int, const SP::cVignette *);
        SP::cVignette * insert(SP::cVignette *, const SP::cVignette *);
        SP::cVignette * erase(SP::cVignette *, SP::cVignette *);
        SP::cVignette * erase(SP::cVignette *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cVignette *);
    protected:
        void DoDestroyValues(SP::cVignette *, SP::cVignette *);
        void DoAssignValues(unsigned int, const SP::cVignette *);
        void DoInsertValues(SP::cVignette *, unsigned int, const SP::cVignette *);
        void DoInsertValue(SP::cVignette *, const SP::cVignette *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cVignette_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cVignette_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
