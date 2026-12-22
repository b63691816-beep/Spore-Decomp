#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "SP/cMeshBuilder_cBoneWeights.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47707, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_(const eastl::vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_ *);
        vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_(unsigned int, const SP::cMeshBuilder_cBoneWeights *, const eastl::sp_vector_allocator *);
        vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMeshBuilder_cBoneWeights *);
        const SP::cMeshBuilder_cBoneWeights * begin() const;
        SP::cMeshBuilder_cBoneWeights * begin();
        const SP::cMeshBuilder_cBoneWeights * end() const;
        SP::cMeshBuilder_cBoneWeights * end();
        eastl::reverse_iterator<SP::cMeshBuilder_cBoneWeights const *> rbegin() const;
        eastl::reverse_iterator<SP::cMeshBuilder_cBoneWeights *> rbegin();
        eastl::reverse_iterator<SP::cMeshBuilder_cBoneWeights const *> rend() const;
        eastl::reverse_iterator<SP::cMeshBuilder_cBoneWeights *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMeshBuilder_cBoneWeights *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMeshBuilder_cBoneWeights * data() const;
        SP::cMeshBuilder_cBoneWeights * data();
        const SP::cMeshBuilder_cBoneWeights * operator[](unsigned int) const;
        SP::cMeshBuilder_cBoneWeights * operator[](unsigned int);
        const SP::cMeshBuilder_cBoneWeights * at(unsigned int) const;
        SP::cMeshBuilder_cBoneWeights * at(unsigned int);
        const SP::cMeshBuilder_cBoneWeights * front() const;
        SP::cMeshBuilder_cBoneWeights * front();
        const SP::cMeshBuilder_cBoneWeights * back() const;
        SP::cMeshBuilder_cBoneWeights * back();
        void push_back();
        void push_back(const SP::cMeshBuilder_cBoneWeights *);
        void pop_back();
        void insert(SP::cMeshBuilder_cBoneWeights *, unsigned int, const SP::cMeshBuilder_cBoneWeights *);
        SP::cMeshBuilder_cBoneWeights * insert(SP::cMeshBuilder_cBoneWeights *, const SP::cMeshBuilder_cBoneWeights *);
        SP::cMeshBuilder_cBoneWeights * erase(SP::cMeshBuilder_cBoneWeights *, SP::cMeshBuilder_cBoneWeights *);
        SP::cMeshBuilder_cBoneWeights * erase(SP::cMeshBuilder_cBoneWeights *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMeshBuilder_cBoneWeights *);
    protected:
        void DoDestroyValues(SP::cMeshBuilder_cBoneWeights *, SP::cMeshBuilder_cBoneWeights *);
        void DoAssignValues(unsigned int, const SP::cMeshBuilder_cBoneWeights *);
        void DoInsertValues(SP::cMeshBuilder_cBoneWeights *, unsigned int, const SP::cMeshBuilder_cBoneWeights *);
        void DoInsertValue(SP::cMeshBuilder_cBoneWeights *, const SP::cMeshBuilder_cBoneWeights *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMeshBuilder__cBoneWeights_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
