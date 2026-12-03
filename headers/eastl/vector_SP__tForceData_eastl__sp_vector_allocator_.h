#pragma once
namespace SP { class tForceData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tForceData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xd05b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tForceData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tForceData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tForceData_eastl__sp_vector_allocator_(const eastl::vector_SP__tForceData_eastl__sp_vector_allocator_ *);
        vector_SP__tForceData_eastl__sp_vector_allocator_(unsigned int, const SP::tForceData *, const eastl::sp_vector_allocator *);
        vector_SP__tForceData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tForceData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tForceData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tForceData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tForceData *);
        const SP::tForceData * begin() const;
        SP::tForceData * begin();
        const SP::tForceData * end() const;
        SP::tForceData * end();
        eastl::reverse_iterator<SP::tForceData const *> rbegin() const;
        eastl::reverse_iterator<SP::tForceData *> rbegin();
        eastl::reverse_iterator<SP::tForceData const *> rend() const;
        eastl::reverse_iterator<SP::tForceData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tForceData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tForceData * data() const;
        SP::tForceData * data();
        const SP::tForceData * operator[](unsigned int) const;
        SP::tForceData * operator[](unsigned int);
        const SP::tForceData * at(unsigned int) const;
        SP::tForceData * at(unsigned int);
        const SP::tForceData * front() const;
        SP::tForceData * front();
        const SP::tForceData * back() const;
        SP::tForceData * back();
        void push_back();
        void push_back(const SP::tForceData *);
        void pop_back();
        void insert(SP::tForceData *, unsigned int, const SP::tForceData *);
        SP::tForceData * insert(SP::tForceData *, const SP::tForceData *);
        SP::tForceData * erase(SP::tForceData *, SP::tForceData *);
        SP::tForceData * erase(SP::tForceData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tForceData *);
    protected:
        void DoDestroyValues(SP::tForceData *, SP::tForceData *);
        void DoAssignValues(unsigned int, const SP::tForceData *);
        void DoInsertValues(SP::tForceData *, unsigned int, const SP::tForceData *);
        void DoInsertValue(SP::tForceData *, const SP::tForceData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tForceData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tForceData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
