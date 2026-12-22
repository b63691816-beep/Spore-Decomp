#pragma once
#include "SP/eMissionID.h"
namespace SP { enum eMissionID; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__eMissionID_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25da1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__eMissionID_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__eMissionID_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__eMissionID_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__eMissionID_eastl__sp_vector_allocator_ *);
        vector_enum_SP__eMissionID_eastl__sp_vector_allocator_(unsigned int, const SP::eMissionID *, const eastl::sp_vector_allocator *);
        vector_enum_SP__eMissionID_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__eMissionID_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__eMissionID_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__eMissionID_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::eMissionID *);
        const SP::eMissionID * begin() const;
        SP::eMissionID * begin();
        const SP::eMissionID * end() const;
        SP::eMissionID * end();
        eastl::reverse_iterator<enum SP::eMissionID const *> rbegin() const;
        eastl::reverse_iterator<enum SP::eMissionID *> rbegin();
        eastl::reverse_iterator<enum SP::eMissionID const *> rend() const;
        eastl::reverse_iterator<enum SP::eMissionID *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::eMissionID *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::eMissionID * data() const;
        SP::eMissionID * data();
        const SP::eMissionID * operator[](unsigned int) const;
        SP::eMissionID * operator[](unsigned int);
        const SP::eMissionID * at(unsigned int) const;
        SP::eMissionID * at(unsigned int);
        const SP::eMissionID * front() const;
        SP::eMissionID * front();
        const SP::eMissionID * back() const;
        SP::eMissionID * back();
        void push_back();
        void push_back(const SP::eMissionID *);
        void pop_back();
        void insert(SP::eMissionID *, unsigned int, const SP::eMissionID *);
        SP::eMissionID * insert(SP::eMissionID *, const SP::eMissionID *);
        SP::eMissionID * erase(SP::eMissionID *, SP::eMissionID *);
        SP::eMissionID * erase(SP::eMissionID *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::eMissionID *);
    protected:
        void DoDestroyValues(SP::eMissionID *, SP::eMissionID *);
        void DoAssignValues(unsigned int, const SP::eMissionID *);
        void DoInsertValues(SP::eMissionID *, unsigned int, const SP::eMissionID *);
        void DoInsertValue(SP::eMissionID *, const SP::eMissionID *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__eMissionID_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__eMissionID_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
