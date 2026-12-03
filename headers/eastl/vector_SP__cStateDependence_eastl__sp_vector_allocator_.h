#pragma once
namespace SP { class cStateDependence; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cStateDependence_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x34163, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cStateDependence_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cStateDependence_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cStateDependence_eastl__sp_vector_allocator_(const eastl::vector_SP__cStateDependence_eastl__sp_vector_allocator_ *);
        vector_SP__cStateDependence_eastl__sp_vector_allocator_(unsigned int, const SP::cStateDependence *, const eastl::sp_vector_allocator *);
        vector_SP__cStateDependence_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cStateDependence_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cStateDependence_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cStateDependence_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cStateDependence *);
        const SP::cStateDependence * begin() const;
        SP::cStateDependence * begin();
        const SP::cStateDependence * end() const;
        SP::cStateDependence * end();
        eastl::reverse_iterator<SP::cStateDependence const *> rbegin() const;
        eastl::reverse_iterator<SP::cStateDependence *> rbegin();
        eastl::reverse_iterator<SP::cStateDependence const *> rend() const;
        eastl::reverse_iterator<SP::cStateDependence *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cStateDependence *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cStateDependence * data() const;
        SP::cStateDependence * data();
        const SP::cStateDependence * operator[](unsigned int) const;
        SP::cStateDependence * operator[](unsigned int);
        const SP::cStateDependence * at(unsigned int) const;
        SP::cStateDependence * at(unsigned int);
        const SP::cStateDependence * front() const;
        SP::cStateDependence * front();
        const SP::cStateDependence * back() const;
        SP::cStateDependence * back();
        void push_back();
        void push_back(const SP::cStateDependence *);
        void pop_back();
        void insert(SP::cStateDependence *, unsigned int, const SP::cStateDependence *);
        SP::cStateDependence * insert(SP::cStateDependence *, const SP::cStateDependence *);
        SP::cStateDependence * erase(SP::cStateDependence *, SP::cStateDependence *);
        SP::cStateDependence * erase(SP::cStateDependence *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cStateDependence *);
    protected:
        void DoDestroyValues(SP::cStateDependence *, SP::cStateDependence *);
        void DoAssignValues(unsigned int, const SP::cStateDependence *);
        void DoInsertValues(SP::cStateDependence *, unsigned int, const SP::cStateDependence *);
        void DoInsertValue(SP::cStateDependence *, const SP::cStateDependence *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cStateDependence_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cStateDependence_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
