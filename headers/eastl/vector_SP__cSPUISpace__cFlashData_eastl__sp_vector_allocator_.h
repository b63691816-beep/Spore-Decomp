#pragma once
#include "SP/eSpeciesBracket.h"
#include "SP/cSPUISpace_cFlashData.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c566, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_ *);
        vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_(unsigned int, const SP::cSPUISpace_cFlashData *, const eastl::sp_vector_allocator *);
        vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPUISpace_cFlashData *);
        const SP::cSPUISpace_cFlashData * begin() const;
        SP::cSPUISpace_cFlashData * begin();
        const SP::cSPUISpace_cFlashData * end() const;
        SP::cSPUISpace_cFlashData * end();
        eastl::reverse_iterator<SP::cSPUISpace_cFlashData const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPUISpace_cFlashData *> rbegin();
        eastl::reverse_iterator<SP::cSPUISpace_cFlashData const *> rend() const;
        eastl::reverse_iterator<SP::cSPUISpace_cFlashData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPUISpace_cFlashData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPUISpace_cFlashData * data() const;
        SP::cSPUISpace_cFlashData * data();
        const SP::cSPUISpace_cFlashData * operator[](unsigned int) const;
        SP::cSPUISpace_cFlashData * operator[](unsigned int);
        const SP::cSPUISpace_cFlashData * at(unsigned int) const;
        SP::cSPUISpace_cFlashData * at(unsigned int);
        const SP::cSPUISpace_cFlashData * front() const;
        SP::cSPUISpace_cFlashData * front();
        const SP::cSPUISpace_cFlashData * back() const;
        SP::cSPUISpace_cFlashData * back();
        void push_back();
        void push_back(const SP::cSPUISpace_cFlashData *);
        void pop_back();
        void insert(SP::cSPUISpace_cFlashData *, unsigned int, const SP::cSPUISpace_cFlashData *);
        SP::cSPUISpace_cFlashData * insert(SP::cSPUISpace_cFlashData *, const SP::cSPUISpace_cFlashData *);
        SP::cSPUISpace_cFlashData * erase(SP::cSPUISpace_cFlashData *, SP::cSPUISpace_cFlashData *);
        SP::cSPUISpace_cFlashData * erase(SP::cSPUISpace_cFlashData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPUISpace_cFlashData *);
    protected:
        void DoDestroyValues(SP::cSPUISpace_cFlashData *, SP::cSPUISpace_cFlashData *);
        void DoAssignValues(unsigned int, const SP::cSPUISpace_cFlashData *);
        void DoInsertValues(SP::cSPUISpace_cFlashData *, unsigned int, const SP::cSPUISpace_cFlashData *);
        void DoInsertValue(SP::cSPUISpace_cFlashData *, const SP::cSPUISpace_cFlashData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
