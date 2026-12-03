#pragma once
#include "SP/tTribeGoalType.h"
namespace SP { enum tTribeGoalType; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1623b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_ *);
        vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_(unsigned int, const SP::tTribeGoalType *, const eastl::sp_vector_allocator *);
        vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tTribeGoalType *);
        const SP::tTribeGoalType * begin() const;
        SP::tTribeGoalType * begin();
        const SP::tTribeGoalType * end() const;
        SP::tTribeGoalType * end();
        eastl::reverse_iterator<enum SP::tTribeGoalType const *> rbegin() const;
        eastl::reverse_iterator<enum SP::tTribeGoalType *> rbegin();
        eastl::reverse_iterator<enum SP::tTribeGoalType const *> rend() const;
        eastl::reverse_iterator<enum SP::tTribeGoalType *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tTribeGoalType *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tTribeGoalType * data() const;
        SP::tTribeGoalType * data();
        const SP::tTribeGoalType * operator[](unsigned int) const;
        SP::tTribeGoalType * operator[](unsigned int);
        const SP::tTribeGoalType * at(unsigned int) const;
        SP::tTribeGoalType * at(unsigned int);
        const SP::tTribeGoalType * front() const;
        SP::tTribeGoalType * front();
        const SP::tTribeGoalType * back() const;
        SP::tTribeGoalType * back();
        void push_back();
        void push_back(const SP::tTribeGoalType *);
        void pop_back();
        void insert(SP::tTribeGoalType *, unsigned int, const SP::tTribeGoalType *);
        SP::tTribeGoalType * insert(SP::tTribeGoalType *, const SP::tTribeGoalType *);
        SP::tTribeGoalType * erase(SP::tTribeGoalType *, SP::tTribeGoalType *);
        SP::tTribeGoalType * erase(SP::tTribeGoalType *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tTribeGoalType *);
    protected:
        void DoDestroyValues(SP::tTribeGoalType *, SP::tTribeGoalType *);
        void DoAssignValues(unsigned int, const SP::tTribeGoalType *);
        void DoInsertValues(SP::tTribeGoalType *, unsigned int, const SP::tTribeGoalType *);
        void DoInsertValue(SP::tTribeGoalType *, const SP::tTribeGoalType *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__tTribeGoalType_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
