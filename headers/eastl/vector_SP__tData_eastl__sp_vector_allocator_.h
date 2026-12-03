#pragma once
namespace SP { union tData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x18ab3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tData_eastl__sp_vector_allocator_(const eastl::vector_SP__tData_eastl__sp_vector_allocator_ *);
        vector_SP__tData_eastl__sp_vector_allocator_(unsigned int, const SP::tData *, const eastl::sp_vector_allocator *);
        vector_SP__tData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tData *);
        const SP::tData * begin() const;
        SP::tData * begin();
        const SP::tData * end() const;
        SP::tData * end();
        eastl::reverse_iterator<SP::tData const *> rbegin() const;
        eastl::reverse_iterator<SP::tData *> rbegin();
        eastl::reverse_iterator<SP::tData const *> rend() const;
        eastl::reverse_iterator<SP::tData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tData * data() const;
        SP::tData * data();
        const SP::tData * operator[](unsigned int) const;
        SP::tData * operator[](unsigned int);
        const SP::tData * at(unsigned int) const;
        SP::tData * at(unsigned int);
        const SP::tData * front() const;
        SP::tData * front();
        const SP::tData * back() const;
        SP::tData * back();
        void push_back();
        void push_back(const SP::tData *);
        void pop_back();
        void insert(SP::tData *, unsigned int, const SP::tData *);
        SP::tData * insert(SP::tData *, const SP::tData *);
        SP::tData * erase(SP::tData *, SP::tData *);
        SP::tData * erase(SP::tData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tData *);
    protected:
        void DoDestroyValues(SP::tData *, SP::tData *);
        void DoAssignValues(unsigned int, const SP::tData *);
        void DoInsertValues(SP::tData *, unsigned int, const SP::tData *);
        void DoInsertValue(SP::tData *, const SP::tData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
