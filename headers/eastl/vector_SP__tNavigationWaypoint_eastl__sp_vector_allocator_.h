#pragma once
namespace SP { class tNavigationWaypoint; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tNavigationWaypoint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xceb5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tNavigationWaypoint_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_(const eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ *);
        vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_(unsigned int, const SP::tNavigationWaypoint *, const eastl::sp_vector_allocator *);
        vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tNavigationWaypoint *);
        const SP::tNavigationWaypoint * begin() const;
        SP::tNavigationWaypoint * begin();
        const SP::tNavigationWaypoint * end() const;
        SP::tNavigationWaypoint * end();
        eastl::reverse_iterator<SP::tNavigationWaypoint const *> rbegin() const;
        eastl::reverse_iterator<SP::tNavigationWaypoint *> rbegin();
        eastl::reverse_iterator<SP::tNavigationWaypoint const *> rend() const;
        eastl::reverse_iterator<SP::tNavigationWaypoint *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tNavigationWaypoint *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tNavigationWaypoint * data() const;
        SP::tNavigationWaypoint * data();
        const SP::tNavigationWaypoint * operator[](unsigned int) const;
        SP::tNavigationWaypoint * operator[](unsigned int);
        const SP::tNavigationWaypoint * at(unsigned int) const;
        SP::tNavigationWaypoint * at(unsigned int);
        const SP::tNavigationWaypoint * front() const;
        SP::tNavigationWaypoint * front();
        const SP::tNavigationWaypoint * back() const;
        SP::tNavigationWaypoint * back();
        void push_back();
        void push_back(const SP::tNavigationWaypoint *);
        void pop_back();
        void insert(SP::tNavigationWaypoint *, unsigned int, const SP::tNavigationWaypoint *);
        SP::tNavigationWaypoint * insert(SP::tNavigationWaypoint *, const SP::tNavigationWaypoint *);
        SP::tNavigationWaypoint * erase(SP::tNavigationWaypoint *, SP::tNavigationWaypoint *);
        SP::tNavigationWaypoint * erase(SP::tNavigationWaypoint *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tNavigationWaypoint *);
    protected:
        void DoDestroyValues(SP::tNavigationWaypoint *, SP::tNavigationWaypoint *);
        void DoAssignValues(unsigned int, const SP::tNavigationWaypoint *);
        void DoInsertValues(SP::tNavigationWaypoint *, unsigned int, const SP::tNavigationWaypoint *);
        void DoInsertValue(SP::tNavigationWaypoint *, const SP::tNavigationWaypoint *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
