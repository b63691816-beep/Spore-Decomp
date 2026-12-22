#pragma once
#include "SP/cGraphicsTab_cProfileData.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d6e4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_(const eastl::vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_ *);
        vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_(unsigned int, const SP::cGraphicsTab_cProfileData *, const eastl::sp_vector_allocator *);
        vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGraphicsTab_cProfileData *);
        const SP::cGraphicsTab_cProfileData * begin() const;
        SP::cGraphicsTab_cProfileData * begin();
        const SP::cGraphicsTab_cProfileData * end() const;
        SP::cGraphicsTab_cProfileData * end();
        eastl::reverse_iterator<SP::cGraphicsTab_cProfileData const *> rbegin() const;
        eastl::reverse_iterator<SP::cGraphicsTab_cProfileData *> rbegin();
        eastl::reverse_iterator<SP::cGraphicsTab_cProfileData const *> rend() const;
        eastl::reverse_iterator<SP::cGraphicsTab_cProfileData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGraphicsTab_cProfileData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGraphicsTab_cProfileData * data() const;
        SP::cGraphicsTab_cProfileData * data();
        const SP::cGraphicsTab_cProfileData * operator[](unsigned int) const;
        SP::cGraphicsTab_cProfileData * operator[](unsigned int);
        const SP::cGraphicsTab_cProfileData * at(unsigned int) const;
        SP::cGraphicsTab_cProfileData * at(unsigned int);
        const SP::cGraphicsTab_cProfileData * front() const;
        SP::cGraphicsTab_cProfileData * front();
        const SP::cGraphicsTab_cProfileData * back() const;
        SP::cGraphicsTab_cProfileData * back();
        void push_back();
        void push_back(const SP::cGraphicsTab_cProfileData *);
        void pop_back();
        void insert(SP::cGraphicsTab_cProfileData *, unsigned int, const SP::cGraphicsTab_cProfileData *);
        SP::cGraphicsTab_cProfileData * insert(SP::cGraphicsTab_cProfileData *, const SP::cGraphicsTab_cProfileData *);
        SP::cGraphicsTab_cProfileData * erase(SP::cGraphicsTab_cProfileData *, SP::cGraphicsTab_cProfileData *);
        SP::cGraphicsTab_cProfileData * erase(SP::cGraphicsTab_cProfileData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGraphicsTab_cProfileData *);
    protected:
        void DoDestroyValues(SP::cGraphicsTab_cProfileData *, SP::cGraphicsTab_cProfileData *);
        void DoAssignValues(unsigned int, const SP::cGraphicsTab_cProfileData *);
        void DoInsertValues(SP::cGraphicsTab_cProfileData *, unsigned int, const SP::cGraphicsTab_cProfileData *);
        void DoInsertValue(SP::cGraphicsTab_cProfileData *, const SP::cGraphicsTab_cProfileData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGraphicsTab__cProfileData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
