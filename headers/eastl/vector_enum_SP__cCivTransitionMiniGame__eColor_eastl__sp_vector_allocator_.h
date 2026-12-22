#pragma once
#include "SP/cCivTransitionMiniGame_eColor.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d318, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_ : public eastl::VectorBase_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_
    {
    public:
        vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_(const eastl::vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_ *);
        vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_(unsigned int, const SP::cCivTransitionMiniGame_eColor *, const eastl::sp_vector_allocator *);
        vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_();
        void swap(eastl::vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCivTransitionMiniGame_eColor *);
        const SP::cCivTransitionMiniGame_eColor * begin() const;
        SP::cCivTransitionMiniGame_eColor * begin();
        const SP::cCivTransitionMiniGame_eColor * end() const;
        SP::cCivTransitionMiniGame_eColor * end();
        eastl::reverse_iterator<enum SP::cCivTransitionMiniGame_eColor const *> rbegin() const;
        eastl::reverse_iterator<enum SP::cCivTransitionMiniGame_eColor *> rbegin();
        eastl::reverse_iterator<enum SP::cCivTransitionMiniGame_eColor const *> rend() const;
        eastl::reverse_iterator<enum SP::cCivTransitionMiniGame_eColor *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCivTransitionMiniGame_eColor *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCivTransitionMiniGame_eColor * data() const;
        SP::cCivTransitionMiniGame_eColor * data();
        const SP::cCivTransitionMiniGame_eColor * operator[](unsigned int) const;
        SP::cCivTransitionMiniGame_eColor * operator[](unsigned int);
        const SP::cCivTransitionMiniGame_eColor * at(unsigned int) const;
        SP::cCivTransitionMiniGame_eColor * at(unsigned int);
        const SP::cCivTransitionMiniGame_eColor * front() const;
        SP::cCivTransitionMiniGame_eColor * front();
        const SP::cCivTransitionMiniGame_eColor * back() const;
        SP::cCivTransitionMiniGame_eColor * back();
        void push_back();
        void push_back(const SP::cCivTransitionMiniGame_eColor *);
        void pop_back();
        void insert(SP::cCivTransitionMiniGame_eColor *, unsigned int, const SP::cCivTransitionMiniGame_eColor *);
        SP::cCivTransitionMiniGame_eColor * insert(SP::cCivTransitionMiniGame_eColor *, const SP::cCivTransitionMiniGame_eColor *);
        SP::cCivTransitionMiniGame_eColor * erase(SP::cCivTransitionMiniGame_eColor *, SP::cCivTransitionMiniGame_eColor *);
        SP::cCivTransitionMiniGame_eColor * erase(SP::cCivTransitionMiniGame_eColor *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCivTransitionMiniGame_eColor *);
    protected:
        void DoDestroyValues(SP::cCivTransitionMiniGame_eColor *, SP::cCivTransitionMiniGame_eColor *);
        void DoAssignValues(unsigned int, const SP::cCivTransitionMiniGame_eColor *);
        void DoInsertValues(SP::cCivTransitionMiniGame_eColor *, unsigned int, const SP::cCivTransitionMiniGame_eColor *);
        void DoInsertValue(SP::cCivTransitionMiniGame_eColor *, const SP::cCivTransitionMiniGame_eColor *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
