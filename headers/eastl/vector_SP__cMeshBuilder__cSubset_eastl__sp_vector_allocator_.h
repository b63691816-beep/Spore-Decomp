#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "SP/cMeshBuilder_cSubset.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x477ce, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_(const eastl::vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_ *);
        vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_(unsigned int, const SP::cMeshBuilder_cSubset *, const eastl::sp_vector_allocator *);
        vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMeshBuilder_cSubset *);
        const SP::cMeshBuilder_cSubset * begin() const;
        SP::cMeshBuilder_cSubset * begin();
        const SP::cMeshBuilder_cSubset * end() const;
        SP::cMeshBuilder_cSubset * end();
        eastl::reverse_iterator<SP::cMeshBuilder_cSubset const *> rbegin() const;
        eastl::reverse_iterator<SP::cMeshBuilder_cSubset *> rbegin();
        eastl::reverse_iterator<SP::cMeshBuilder_cSubset const *> rend() const;
        eastl::reverse_iterator<SP::cMeshBuilder_cSubset *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMeshBuilder_cSubset *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMeshBuilder_cSubset * data() const;
        SP::cMeshBuilder_cSubset * data();
        const SP::cMeshBuilder_cSubset * operator[](unsigned int) const;
        SP::cMeshBuilder_cSubset * operator[](unsigned int);
        const SP::cMeshBuilder_cSubset * at(unsigned int) const;
        SP::cMeshBuilder_cSubset * at(unsigned int);
        const SP::cMeshBuilder_cSubset * front() const;
        SP::cMeshBuilder_cSubset * front();
        const SP::cMeshBuilder_cSubset * back() const;
        SP::cMeshBuilder_cSubset * back();
        void push_back();
        void push_back(const SP::cMeshBuilder_cSubset *);
        void pop_back();
        void insert(SP::cMeshBuilder_cSubset *, unsigned int, const SP::cMeshBuilder_cSubset *);
        SP::cMeshBuilder_cSubset * insert(SP::cMeshBuilder_cSubset *, const SP::cMeshBuilder_cSubset *);
        SP::cMeshBuilder_cSubset * erase(SP::cMeshBuilder_cSubset *, SP::cMeshBuilder_cSubset *);
        SP::cMeshBuilder_cSubset * erase(SP::cMeshBuilder_cSubset *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMeshBuilder_cSubset *);
    protected:
        void DoDestroyValues(SP::cMeshBuilder_cSubset *, SP::cMeshBuilder_cSubset *);
        void DoAssignValues(unsigned int, const SP::cMeshBuilder_cSubset *);
        void DoInsertValues(SP::cMeshBuilder_cSubset *, unsigned int, const SP::cMeshBuilder_cSubset *);
        void DoInsertValue(SP::cMeshBuilder_cSubset *, const SP::cMeshBuilder_cSubset *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMeshBuilder__cSubset_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
