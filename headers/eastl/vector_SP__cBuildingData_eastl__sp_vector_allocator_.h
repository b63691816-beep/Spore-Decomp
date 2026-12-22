#pragma once
namespace SP { class cBuildingData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cBuildingData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2298a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cBuildingData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cBuildingData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cBuildingData_eastl__sp_vector_allocator_(const eastl::vector_SP__cBuildingData_eastl__sp_vector_allocator_ *);
        vector_SP__cBuildingData_eastl__sp_vector_allocator_(unsigned int, const SP::cBuildingData *, const eastl::sp_vector_allocator *);
        vector_SP__cBuildingData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cBuildingData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cBuildingData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cBuildingData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cBuildingData *);
        const SP::cBuildingData * begin() const;
        SP::cBuildingData * begin();
        const SP::cBuildingData * end() const;
        SP::cBuildingData * end();
        eastl::reverse_iterator<SP::cBuildingData const *> rbegin() const;
        eastl::reverse_iterator<SP::cBuildingData *> rbegin();
        eastl::reverse_iterator<SP::cBuildingData const *> rend() const;
        eastl::reverse_iterator<SP::cBuildingData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cBuildingData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cBuildingData * data() const;
        SP::cBuildingData * data();
        const SP::cBuildingData * operator[](unsigned int) const;
        SP::cBuildingData * operator[](unsigned int);
        const SP::cBuildingData * at(unsigned int) const;
        SP::cBuildingData * at(unsigned int);
        const SP::cBuildingData * front() const;
        SP::cBuildingData * front();
        const SP::cBuildingData * back() const;
        SP::cBuildingData * back();
        void push_back();
        void push_back(const SP::cBuildingData *);
        void pop_back();
        void insert(SP::cBuildingData *, unsigned int, const SP::cBuildingData *);
        SP::cBuildingData * insert(SP::cBuildingData *, const SP::cBuildingData *);
        SP::cBuildingData * erase(SP::cBuildingData *, SP::cBuildingData *);
        SP::cBuildingData * erase(SP::cBuildingData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cBuildingData *);
    protected:
        void DoDestroyValues(SP::cBuildingData *, SP::cBuildingData *);
        void DoAssignValues(unsigned int, const SP::cBuildingData *);
        void DoInsertValues(SP::cBuildingData *, unsigned int, const SP::cBuildingData *);
        void DoInsertValue(SP::cBuildingData *, const SP::cBuildingData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cBuildingData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cBuildingData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
