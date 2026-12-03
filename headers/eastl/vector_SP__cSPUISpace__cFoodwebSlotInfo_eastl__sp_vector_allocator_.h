#pragma once
#include "SP/eSpeciesBracket.h"
#include "SP/cSPUISpace_cFoodwebSlotInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c516, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cSPUISpace_cFoodwebSlotInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPUISpace_cFoodwebSlotInfo *);
        const SP::cSPUISpace_cFoodwebSlotInfo * begin() const;
        SP::cSPUISpace_cFoodwebSlotInfo * begin();
        const SP::cSPUISpace_cFoodwebSlotInfo * end() const;
        SP::cSPUISpace_cFoodwebSlotInfo * end();
        eastl::reverse_iterator<SP::cSPUISpace_cFoodwebSlotInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPUISpace_cFoodwebSlotInfo *> rbegin();
        eastl::reverse_iterator<SP::cSPUISpace_cFoodwebSlotInfo const *> rend() const;
        eastl::reverse_iterator<SP::cSPUISpace_cFoodwebSlotInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPUISpace_cFoodwebSlotInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPUISpace_cFoodwebSlotInfo * data() const;
        SP::cSPUISpace_cFoodwebSlotInfo * data();
        const SP::cSPUISpace_cFoodwebSlotInfo * operator[](unsigned int) const;
        SP::cSPUISpace_cFoodwebSlotInfo * operator[](unsigned int);
        const SP::cSPUISpace_cFoodwebSlotInfo * at(unsigned int) const;
        SP::cSPUISpace_cFoodwebSlotInfo * at(unsigned int);
        const SP::cSPUISpace_cFoodwebSlotInfo * front() const;
        SP::cSPUISpace_cFoodwebSlotInfo * front();
        const SP::cSPUISpace_cFoodwebSlotInfo * back() const;
        SP::cSPUISpace_cFoodwebSlotInfo * back();
        void push_back();
        void push_back(const SP::cSPUISpace_cFoodwebSlotInfo *);
        void pop_back();
        void insert(SP::cSPUISpace_cFoodwebSlotInfo *, unsigned int, const SP::cSPUISpace_cFoodwebSlotInfo *);
        SP::cSPUISpace_cFoodwebSlotInfo * insert(SP::cSPUISpace_cFoodwebSlotInfo *, const SP::cSPUISpace_cFoodwebSlotInfo *);
        SP::cSPUISpace_cFoodwebSlotInfo * erase(SP::cSPUISpace_cFoodwebSlotInfo *, SP::cSPUISpace_cFoodwebSlotInfo *);
        SP::cSPUISpace_cFoodwebSlotInfo * erase(SP::cSPUISpace_cFoodwebSlotInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPUISpace_cFoodwebSlotInfo *);
    protected:
        void DoDestroyValues(SP::cSPUISpace_cFoodwebSlotInfo *, SP::cSPUISpace_cFoodwebSlotInfo *);
        void DoAssignValues(unsigned int, const SP::cSPUISpace_cFoodwebSlotInfo *);
        void DoInsertValues(SP::cSPUISpace_cFoodwebSlotInfo *, unsigned int, const SP::cSPUISpace_cFoodwebSlotInfo *);
        void DoInsertValue(SP::cSPUISpace_cFoodwebSlotInfo *, const SP::cSPUISpace_cFoodwebSlotInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
