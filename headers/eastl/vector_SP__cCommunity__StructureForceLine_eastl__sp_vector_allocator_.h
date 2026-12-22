#pragma once
#include "SP/cCommunity_StructureForceLine.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x76ac, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_(const eastl::vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_ *);
        vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_(unsigned int, const SP::cCommunity_StructureForceLine *, const eastl::sp_vector_allocator *);
        vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCommunity_StructureForceLine *);
        const SP::cCommunity_StructureForceLine * begin() const;
        SP::cCommunity_StructureForceLine * begin();
        const SP::cCommunity_StructureForceLine * end() const;
        SP::cCommunity_StructureForceLine * end();
        eastl::reverse_iterator<SP::cCommunity_StructureForceLine const *> rbegin() const;
        eastl::reverse_iterator<SP::cCommunity_StructureForceLine *> rbegin();
        eastl::reverse_iterator<SP::cCommunity_StructureForceLine const *> rend() const;
        eastl::reverse_iterator<SP::cCommunity_StructureForceLine *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCommunity_StructureForceLine *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCommunity_StructureForceLine * data() const;
        SP::cCommunity_StructureForceLine * data();
        const SP::cCommunity_StructureForceLine * operator[](unsigned int) const;
        SP::cCommunity_StructureForceLine * operator[](unsigned int);
        const SP::cCommunity_StructureForceLine * at(unsigned int) const;
        SP::cCommunity_StructureForceLine * at(unsigned int);
        const SP::cCommunity_StructureForceLine * front() const;
        SP::cCommunity_StructureForceLine * front();
        const SP::cCommunity_StructureForceLine * back() const;
        SP::cCommunity_StructureForceLine * back();
        void push_back();
        void push_back(const SP::cCommunity_StructureForceLine *);
        void pop_back();
        void insert(SP::cCommunity_StructureForceLine *, unsigned int, const SP::cCommunity_StructureForceLine *);
        SP::cCommunity_StructureForceLine * insert(SP::cCommunity_StructureForceLine *, const SP::cCommunity_StructureForceLine *);
        SP::cCommunity_StructureForceLine * erase(SP::cCommunity_StructureForceLine *, SP::cCommunity_StructureForceLine *);
        SP::cCommunity_StructureForceLine * erase(SP::cCommunity_StructureForceLine *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCommunity_StructureForceLine *);
    protected:
        void DoDestroyValues(SP::cCommunity_StructureForceLine *, SP::cCommunity_StructureForceLine *);
        void DoAssignValues(unsigned int, const SP::cCommunity_StructureForceLine *);
        void DoInsertValues(SP::cCommunity_StructureForceLine *, unsigned int, const SP::cCommunity_StructureForceLine *);
        void DoInsertValue(SP::cCommunity_StructureForceLine *, const SP::cCommunity_StructureForceLine *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCommunity__StructureForceLine_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
