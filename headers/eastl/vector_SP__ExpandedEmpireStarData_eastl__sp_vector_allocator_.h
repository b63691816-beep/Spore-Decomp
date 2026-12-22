#pragma once
namespace SP { class ExpandedEmpireStarData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b968, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_(const eastl::vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_ *);
        vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_(unsigned int, const SP::ExpandedEmpireStarData *, const eastl::sp_vector_allocator *);
        vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::ExpandedEmpireStarData *);
        const SP::ExpandedEmpireStarData * begin() const;
        SP::ExpandedEmpireStarData * begin();
        const SP::ExpandedEmpireStarData * end() const;
        SP::ExpandedEmpireStarData * end();
        eastl::reverse_iterator<SP::ExpandedEmpireStarData const *> rbegin() const;
        eastl::reverse_iterator<SP::ExpandedEmpireStarData *> rbegin();
        eastl::reverse_iterator<SP::ExpandedEmpireStarData const *> rend() const;
        eastl::reverse_iterator<SP::ExpandedEmpireStarData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::ExpandedEmpireStarData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::ExpandedEmpireStarData * data() const;
        SP::ExpandedEmpireStarData * data();
        const SP::ExpandedEmpireStarData * operator[](unsigned int) const;
        SP::ExpandedEmpireStarData * operator[](unsigned int);
        const SP::ExpandedEmpireStarData * at(unsigned int) const;
        SP::ExpandedEmpireStarData * at(unsigned int);
        const SP::ExpandedEmpireStarData * front() const;
        SP::ExpandedEmpireStarData * front();
        const SP::ExpandedEmpireStarData * back() const;
        SP::ExpandedEmpireStarData * back();
        void push_back();
        void push_back(const SP::ExpandedEmpireStarData *);
        void pop_back();
        void insert(SP::ExpandedEmpireStarData *, unsigned int, const SP::ExpandedEmpireStarData *);
        SP::ExpandedEmpireStarData * insert(SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *);
        SP::ExpandedEmpireStarData * erase(SP::ExpandedEmpireStarData *, SP::ExpandedEmpireStarData *);
        SP::ExpandedEmpireStarData * erase(SP::ExpandedEmpireStarData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::ExpandedEmpireStarData *);
    protected:
        void DoDestroyValues(SP::ExpandedEmpireStarData *, SP::ExpandedEmpireStarData *);
        void DoAssignValues(unsigned int, const SP::ExpandedEmpireStarData *);
        void DoInsertValues(SP::ExpandedEmpireStarData *, unsigned int, const SP::ExpandedEmpireStarData *);
        void DoInsertValue(SP::ExpandedEmpireStarData *, const SP::ExpandedEmpireStarData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__ExpandedEmpireStarData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
