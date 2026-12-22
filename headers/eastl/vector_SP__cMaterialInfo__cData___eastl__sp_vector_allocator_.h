#pragma once
#include "SP/cMaterialInfo_cData.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x121f2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_(const eastl::vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_ *);
        vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_(unsigned int, SP::cMaterialInfo_cData * *, const eastl::sp_vector_allocator *);
        vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cMaterialInfo_cData * *);
        SP::cMaterialInfo_cData * * begin();
        SP::cMaterialInfo_cData * * begin() const;
        SP::cMaterialInfo_cData * * end();
        SP::cMaterialInfo_cData * * end() const;
        eastl::reverse_iterator<SP::cMaterialInfo_cData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cMaterialInfo_cData * *> rbegin();
        eastl::reverse_iterator<SP::cMaterialInfo_cData * const *> rend() const;
        eastl::reverse_iterator<SP::cMaterialInfo_cData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cMaterialInfo_cData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cMaterialInfo_cData * * data();
        SP::cMaterialInfo_cData * * data() const;
        SP::cMaterialInfo_cData * * operator[](unsigned int);
        SP::cMaterialInfo_cData * * operator[](unsigned int) const;
        SP::cMaterialInfo_cData * * at(unsigned int);
        SP::cMaterialInfo_cData * * at(unsigned int) const;
        SP::cMaterialInfo_cData * * front();
        SP::cMaterialInfo_cData * * front() const;
        SP::cMaterialInfo_cData * * back();
        SP::cMaterialInfo_cData * * back() const;
        void push_back();
        void push_back(SP::cMaterialInfo_cData * *);
        void pop_back();
        void insert(SP::cMaterialInfo_cData * *, unsigned int, SP::cMaterialInfo_cData * *);
        SP::cMaterialInfo_cData * * insert(SP::cMaterialInfo_cData * *, SP::cMaterialInfo_cData * *);
        SP::cMaterialInfo_cData * * erase(SP::cMaterialInfo_cData * *, SP::cMaterialInfo_cData * *);
        SP::cMaterialInfo_cData * * erase(SP::cMaterialInfo_cData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cMaterialInfo_cData * *);
    protected:
        void DoDestroyValues(SP::cMaterialInfo_cData * *, SP::cMaterialInfo_cData * *);
        void DoAssignValues(unsigned int, SP::cMaterialInfo_cData * *);
        void DoInsertValues(SP::cMaterialInfo_cData * *, unsigned int, SP::cMaterialInfo_cData * *);
        void DoInsertValue(SP::cMaterialInfo_cData * *, SP::cMaterialInfo_cData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMaterialInfo__cData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
