#pragma once
#include "SP/cCommunity_GateInformation.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x7700, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_(const eastl::vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_ *);
        vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_(unsigned int, const SP::cCommunity_GateInformation *, const eastl::sp_vector_allocator *);
        vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCommunity_GateInformation *);
        const SP::cCommunity_GateInformation * begin() const;
        SP::cCommunity_GateInformation * begin();
        const SP::cCommunity_GateInformation * end() const;
        SP::cCommunity_GateInformation * end();
        eastl::reverse_iterator<SP::cCommunity_GateInformation const *> rbegin() const;
        eastl::reverse_iterator<SP::cCommunity_GateInformation *> rbegin();
        eastl::reverse_iterator<SP::cCommunity_GateInformation const *> rend() const;
        eastl::reverse_iterator<SP::cCommunity_GateInformation *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCommunity_GateInformation *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCommunity_GateInformation * data() const;
        SP::cCommunity_GateInformation * data();
        const SP::cCommunity_GateInformation * operator[](unsigned int) const;
        SP::cCommunity_GateInformation * operator[](unsigned int);
        const SP::cCommunity_GateInformation * at(unsigned int) const;
        SP::cCommunity_GateInformation * at(unsigned int);
        const SP::cCommunity_GateInformation * front() const;
        SP::cCommunity_GateInformation * front();
        const SP::cCommunity_GateInformation * back() const;
        SP::cCommunity_GateInformation * back();
        void push_back();
        void push_back(const SP::cCommunity_GateInformation *);
        void pop_back();
        void insert(SP::cCommunity_GateInformation *, unsigned int, const SP::cCommunity_GateInformation *);
        SP::cCommunity_GateInformation * insert(SP::cCommunity_GateInformation *, const SP::cCommunity_GateInformation *);
        SP::cCommunity_GateInformation * erase(SP::cCommunity_GateInformation *, SP::cCommunity_GateInformation *);
        SP::cCommunity_GateInformation * erase(SP::cCommunity_GateInformation *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCommunity_GateInformation *);
    protected:
        void DoDestroyValues(SP::cCommunity_GateInformation *, SP::cCommunity_GateInformation *);
        void DoAssignValues(unsigned int, const SP::cCommunity_GateInformation *);
        void DoInsertValues(SP::cCommunity_GateInformation *, unsigned int, const SP::cCommunity_GateInformation *);
        void DoInsertValue(SP::cCommunity_GateInformation *, const SP::cCommunity_GateInformation *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCommunity__GateInformation_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
