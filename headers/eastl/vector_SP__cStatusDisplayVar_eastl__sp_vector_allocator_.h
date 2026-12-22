#pragma once
namespace SP { class cStatusDisplayVar; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cStatusDisplayVar_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26329, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cStatusDisplayVar_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_(const eastl::vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_ *);
        vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_(unsigned int, const SP::cStatusDisplayVar *, const eastl::sp_vector_allocator *);
        vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cStatusDisplayVar *);
        const SP::cStatusDisplayVar * begin() const;
        SP::cStatusDisplayVar * begin();
        const SP::cStatusDisplayVar * end() const;
        SP::cStatusDisplayVar * end();
        eastl::reverse_iterator<SP::cStatusDisplayVar const *> rbegin() const;
        eastl::reverse_iterator<SP::cStatusDisplayVar *> rbegin();
        eastl::reverse_iterator<SP::cStatusDisplayVar const *> rend() const;
        eastl::reverse_iterator<SP::cStatusDisplayVar *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cStatusDisplayVar *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cStatusDisplayVar * data() const;
        SP::cStatusDisplayVar * data();
        const SP::cStatusDisplayVar * operator[](unsigned int) const;
        SP::cStatusDisplayVar * operator[](unsigned int);
        const SP::cStatusDisplayVar * at(unsigned int) const;
        SP::cStatusDisplayVar * at(unsigned int);
        const SP::cStatusDisplayVar * front() const;
        SP::cStatusDisplayVar * front();
        const SP::cStatusDisplayVar * back() const;
        SP::cStatusDisplayVar * back();
        void push_back();
        void push_back(const SP::cStatusDisplayVar *);
        void pop_back();
        void insert(SP::cStatusDisplayVar *, unsigned int, const SP::cStatusDisplayVar *);
        SP::cStatusDisplayVar * insert(SP::cStatusDisplayVar *, const SP::cStatusDisplayVar *);
        SP::cStatusDisplayVar * erase(SP::cStatusDisplayVar *, SP::cStatusDisplayVar *);
        SP::cStatusDisplayVar * erase(SP::cStatusDisplayVar *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cStatusDisplayVar *);
    protected:
        void DoDestroyValues(SP::cStatusDisplayVar *, SP::cStatusDisplayVar *);
        void DoAssignValues(unsigned int, const SP::cStatusDisplayVar *);
        void DoInsertValues(SP::cStatusDisplayVar *, unsigned int, const SP::cStatusDisplayVar *);
        void DoInsertValue(SP::cStatusDisplayVar *, const SP::cStatusDisplayVar *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
