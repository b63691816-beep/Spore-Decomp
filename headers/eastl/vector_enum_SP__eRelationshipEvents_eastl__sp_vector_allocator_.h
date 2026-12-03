#pragma once
#include "SP/eRelationshipEvents.h"
namespace SP { enum eRelationshipEvents; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b58f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_ *);
        vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_(unsigned int, const SP::eRelationshipEvents *, const eastl::sp_vector_allocator *);
        vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::eRelationshipEvents *);
        const SP::eRelationshipEvents * begin() const;
        SP::eRelationshipEvents * begin();
        const SP::eRelationshipEvents * end() const;
        SP::eRelationshipEvents * end();
        eastl::reverse_iterator<enum SP::eRelationshipEvents const *> rbegin() const;
        eastl::reverse_iterator<enum SP::eRelationshipEvents *> rbegin();
        eastl::reverse_iterator<enum SP::eRelationshipEvents const *> rend() const;
        eastl::reverse_iterator<enum SP::eRelationshipEvents *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::eRelationshipEvents *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::eRelationshipEvents * data() const;
        SP::eRelationshipEvents * data();
        const SP::eRelationshipEvents * operator[](unsigned int) const;
        SP::eRelationshipEvents * operator[](unsigned int);
        const SP::eRelationshipEvents * at(unsigned int) const;
        SP::eRelationshipEvents * at(unsigned int);
        const SP::eRelationshipEvents * front() const;
        SP::eRelationshipEvents * front();
        const SP::eRelationshipEvents * back() const;
        SP::eRelationshipEvents * back();
        void push_back();
        void push_back(const SP::eRelationshipEvents *);
        void pop_back();
        void insert(SP::eRelationshipEvents *, unsigned int, const SP::eRelationshipEvents *);
        SP::eRelationshipEvents * insert(SP::eRelationshipEvents *, const SP::eRelationshipEvents *);
        SP::eRelationshipEvents * erase(SP::eRelationshipEvents *, SP::eRelationshipEvents *);
        SP::eRelationshipEvents * erase(SP::eRelationshipEvents *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::eRelationshipEvents *);
    protected:
        void DoDestroyValues(SP::eRelationshipEvents *, SP::eRelationshipEvents *);
        void DoAssignValues(unsigned int, const SP::eRelationshipEvents *);
        void DoInsertValues(SP::eRelationshipEvents *, unsigned int, const SP::eRelationshipEvents *);
        void DoInsertValue(SP::eRelationshipEvents *, const SP::eRelationshipEvents *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
