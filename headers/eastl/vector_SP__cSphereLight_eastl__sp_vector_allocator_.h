#pragma once
namespace SP { class cSphereLight; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSphereLight_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ff01, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSphereLight_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSphereLight_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSphereLight_eastl__sp_vector_allocator_(const eastl::vector_SP__cSphereLight_eastl__sp_vector_allocator_ *);
        vector_SP__cSphereLight_eastl__sp_vector_allocator_(unsigned int, const SP::cSphereLight *, const eastl::sp_vector_allocator *);
        vector_SP__cSphereLight_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSphereLight_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSphereLight_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSphereLight_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSphereLight *);
        const SP::cSphereLight * begin() const;
        SP::cSphereLight * begin();
        const SP::cSphereLight * end() const;
        SP::cSphereLight * end();
        eastl::reverse_iterator<SP::cSphereLight const *> rbegin() const;
        eastl::reverse_iterator<SP::cSphereLight *> rbegin();
        eastl::reverse_iterator<SP::cSphereLight const *> rend() const;
        eastl::reverse_iterator<SP::cSphereLight *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSphereLight *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSphereLight * data() const;
        SP::cSphereLight * data();
        const SP::cSphereLight * operator[](unsigned int) const;
        SP::cSphereLight * operator[](unsigned int);
        const SP::cSphereLight * at(unsigned int) const;
        SP::cSphereLight * at(unsigned int);
        const SP::cSphereLight * front() const;
        SP::cSphereLight * front();
        const SP::cSphereLight * back() const;
        SP::cSphereLight * back();
        void push_back();
        void push_back(const SP::cSphereLight *);
        void pop_back();
        void insert(SP::cSphereLight *, unsigned int, const SP::cSphereLight *);
        SP::cSphereLight * insert(SP::cSphereLight *, const SP::cSphereLight *);
        SP::cSphereLight * erase(SP::cSphereLight *, SP::cSphereLight *);
        SP::cSphereLight * erase(SP::cSphereLight *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSphereLight *);
    protected:
        void DoDestroyValues(SP::cSphereLight *, SP::cSphereLight *);
        void DoAssignValues(unsigned int, const SP::cSphereLight *);
        void DoInsertValues(SP::cSphereLight *, unsigned int, const SP::cSphereLight *);
        void DoInsertValue(SP::cSphereLight *, const SP::cSphereLight *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSphereLight_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSphereLight_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
