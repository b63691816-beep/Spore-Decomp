#pragma once
namespace SP { class cTribePlanData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTribePlanData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2864e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTribePlanData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTribePlanData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTribePlanData_eastl__sp_vector_allocator_(const eastl::vector_SP__cTribePlanData_eastl__sp_vector_allocator_ *);
        vector_SP__cTribePlanData_eastl__sp_vector_allocator_(unsigned int, const SP::cTribePlanData *, const eastl::sp_vector_allocator *);
        vector_SP__cTribePlanData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTribePlanData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTribePlanData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTribePlanData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTribePlanData *);
        const SP::cTribePlanData * begin() const;
        SP::cTribePlanData * begin();
        const SP::cTribePlanData * end() const;
        SP::cTribePlanData * end();
        eastl::reverse_iterator<SP::cTribePlanData const *> rbegin() const;
        eastl::reverse_iterator<SP::cTribePlanData *> rbegin();
        eastl::reverse_iterator<SP::cTribePlanData const *> rend() const;
        eastl::reverse_iterator<SP::cTribePlanData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTribePlanData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTribePlanData * data() const;
        SP::cTribePlanData * data();
        const SP::cTribePlanData * operator[](unsigned int) const;
        SP::cTribePlanData * operator[](unsigned int);
        const SP::cTribePlanData * at(unsigned int) const;
        SP::cTribePlanData * at(unsigned int);
        const SP::cTribePlanData * front() const;
        SP::cTribePlanData * front();
        const SP::cTribePlanData * back() const;
        SP::cTribePlanData * back();
        void push_back();
        void push_back(const SP::cTribePlanData *);
        void pop_back();
        void insert(SP::cTribePlanData *, unsigned int, const SP::cTribePlanData *);
        SP::cTribePlanData * insert(SP::cTribePlanData *, const SP::cTribePlanData *);
        SP::cTribePlanData * erase(SP::cTribePlanData *, SP::cTribePlanData *);
        SP::cTribePlanData * erase(SP::cTribePlanData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTribePlanData *);
    protected:
        void DoDestroyValues(SP::cTribePlanData *, SP::cTribePlanData *);
        void DoAssignValues(unsigned int, const SP::cTribePlanData *);
        void DoInsertValues(SP::cTribePlanData *, unsigned int, const SP::cTribePlanData *);
        void DoInsertValue(SP::cTribePlanData *, const SP::cTribePlanData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTribePlanData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTribePlanData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
