#pragma once
namespace SP { class cCubeSimIt; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCubeSimIt_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x20075, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCubeSimIt_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCubeSimIt_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCubeSimIt_eastl__sp_vector_allocator_(const eastl::vector_SP__cCubeSimIt_eastl__sp_vector_allocator_ *);
        vector_SP__cCubeSimIt_eastl__sp_vector_allocator_(unsigned int, const SP::cCubeSimIt *, const eastl::sp_vector_allocator *);
        vector_SP__cCubeSimIt_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCubeSimIt_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCubeSimIt_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCubeSimIt_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCubeSimIt *);
        const SP::cCubeSimIt * begin() const;
        SP::cCubeSimIt * begin();
        const SP::cCubeSimIt * end() const;
        SP::cCubeSimIt * end();
        eastl::reverse_iterator<SP::cCubeSimIt const *> rbegin() const;
        eastl::reverse_iterator<SP::cCubeSimIt *> rbegin();
        eastl::reverse_iterator<SP::cCubeSimIt const *> rend() const;
        eastl::reverse_iterator<SP::cCubeSimIt *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCubeSimIt *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCubeSimIt * data() const;
        SP::cCubeSimIt * data();
        const SP::cCubeSimIt * operator[](unsigned int) const;
        SP::cCubeSimIt * operator[](unsigned int);
        const SP::cCubeSimIt * at(unsigned int) const;
        SP::cCubeSimIt * at(unsigned int);
        const SP::cCubeSimIt * front() const;
        SP::cCubeSimIt * front();
        const SP::cCubeSimIt * back() const;
        SP::cCubeSimIt * back();
        void push_back();
        void push_back(const SP::cCubeSimIt *);
        void pop_back();
        void insert(SP::cCubeSimIt *, unsigned int, const SP::cCubeSimIt *);
        SP::cCubeSimIt * insert(SP::cCubeSimIt *, const SP::cCubeSimIt *);
        SP::cCubeSimIt * erase(SP::cCubeSimIt *, SP::cCubeSimIt *);
        SP::cCubeSimIt * erase(SP::cCubeSimIt *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCubeSimIt *);
    protected:
        void DoDestroyValues(SP::cCubeSimIt *, SP::cCubeSimIt *);
        void DoAssignValues(unsigned int, const SP::cCubeSimIt *);
        void DoInsertValues(SP::cCubeSimIt *, unsigned int, const SP::cCubeSimIt *);
        void DoInsertValue(SP::cCubeSimIt *, const SP::cCubeSimIt *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCubeSimIt_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCubeSimIt_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
