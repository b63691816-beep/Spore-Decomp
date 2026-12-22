#pragma once
namespace SP { class cMovingFormation; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMovingFormation_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f724, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMovingFormation_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMovingFormation_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMovingFormation_eastl__sp_vector_allocator_(const eastl::vector_SP__cMovingFormation_eastl__sp_vector_allocator_ *);
        vector_SP__cMovingFormation_eastl__sp_vector_allocator_(unsigned int, const SP::cMovingFormation *, const eastl::sp_vector_allocator *);
        vector_SP__cMovingFormation_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMovingFormation_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMovingFormation_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMovingFormation_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMovingFormation *);
        const SP::cMovingFormation * begin() const;
        SP::cMovingFormation * begin();
        const SP::cMovingFormation * end() const;
        SP::cMovingFormation * end();
        eastl::reverse_iterator<SP::cMovingFormation const *> rbegin() const;
        eastl::reverse_iterator<SP::cMovingFormation *> rbegin();
        eastl::reverse_iterator<SP::cMovingFormation const *> rend() const;
        eastl::reverse_iterator<SP::cMovingFormation *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMovingFormation *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMovingFormation * data() const;
        SP::cMovingFormation * data();
        const SP::cMovingFormation * operator[](unsigned int) const;
        SP::cMovingFormation * operator[](unsigned int);
        const SP::cMovingFormation * at(unsigned int) const;
        SP::cMovingFormation * at(unsigned int);
        const SP::cMovingFormation * front() const;
        SP::cMovingFormation * front();
        const SP::cMovingFormation * back() const;
        SP::cMovingFormation * back();
        void push_back();
        void push_back(const SP::cMovingFormation *);
        void pop_back();
        void insert(SP::cMovingFormation *, unsigned int, const SP::cMovingFormation *);
        SP::cMovingFormation * insert(SP::cMovingFormation *, const SP::cMovingFormation *);
        SP::cMovingFormation * erase(SP::cMovingFormation *, SP::cMovingFormation *);
        SP::cMovingFormation * erase(SP::cMovingFormation *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMovingFormation *);
    protected:
        void DoDestroyValues(SP::cMovingFormation *, SP::cMovingFormation *);
        void DoAssignValues(unsigned int, const SP::cMovingFormation *);
        void DoInsertValues(SP::cMovingFormation *, unsigned int, const SP::cMovingFormation *);
        void DoInsertValue(SP::cMovingFormation *, const SP::cMovingFormation *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMovingFormation_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMovingFormation_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
