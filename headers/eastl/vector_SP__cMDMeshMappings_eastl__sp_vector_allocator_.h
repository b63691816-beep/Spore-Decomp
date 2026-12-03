#pragma once
namespace SP { class cMDMeshMappings; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMDMeshMappings_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x487dd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMDMeshMappings_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_(const eastl::vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_ *);
        vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_(unsigned int, const SP::cMDMeshMappings *, const eastl::sp_vector_allocator *);
        vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMDMeshMappings *);
        const SP::cMDMeshMappings * begin() const;
        SP::cMDMeshMappings * begin();
        const SP::cMDMeshMappings * end() const;
        SP::cMDMeshMappings * end();
        eastl::reverse_iterator<SP::cMDMeshMappings const *> rbegin() const;
        eastl::reverse_iterator<SP::cMDMeshMappings *> rbegin();
        eastl::reverse_iterator<SP::cMDMeshMappings const *> rend() const;
        eastl::reverse_iterator<SP::cMDMeshMappings *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMDMeshMappings *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMDMeshMappings * data() const;
        SP::cMDMeshMappings * data();
        const SP::cMDMeshMappings * operator[](unsigned int) const;
        SP::cMDMeshMappings * operator[](unsigned int);
        const SP::cMDMeshMappings * at(unsigned int) const;
        SP::cMDMeshMappings * at(unsigned int);
        const SP::cMDMeshMappings * front() const;
        SP::cMDMeshMappings * front();
        const SP::cMDMeshMappings * back() const;
        SP::cMDMeshMappings * back();
        void push_back();
        void push_back(const SP::cMDMeshMappings *);
        void pop_back();
        void insert(SP::cMDMeshMappings *, unsigned int, const SP::cMDMeshMappings *);
        SP::cMDMeshMappings * insert(SP::cMDMeshMappings *, const SP::cMDMeshMappings *);
        SP::cMDMeshMappings * erase(SP::cMDMeshMappings *, SP::cMDMeshMappings *);
        SP::cMDMeshMappings * erase(SP::cMDMeshMappings *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMDMeshMappings *);
    protected:
        void DoDestroyValues(SP::cMDMeshMappings *, SP::cMDMeshMappings *);
        void DoAssignValues(unsigned int, const SP::cMDMeshMappings *);
        void DoInsertValues(SP::cMDMeshMappings *, unsigned int, const SP::cMDMeshMappings *);
        void DoInsertValue(SP::cMDMeshMappings *, const SP::cMDMeshMappings *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMDMeshMappings_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
