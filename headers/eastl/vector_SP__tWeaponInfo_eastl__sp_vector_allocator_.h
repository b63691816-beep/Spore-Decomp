#pragma once
namespace SP { class tWeaponInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tWeaponInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x12391, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tWeaponInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tWeaponInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tWeaponInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__tWeaponInfo_eastl__sp_vector_allocator_ *);
        vector_SP__tWeaponInfo_eastl__sp_vector_allocator_(unsigned int, const SP::tWeaponInfo *, const eastl::sp_vector_allocator *);
        vector_SP__tWeaponInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tWeaponInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tWeaponInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tWeaponInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tWeaponInfo *);
        const SP::tWeaponInfo * begin() const;
        SP::tWeaponInfo * begin();
        const SP::tWeaponInfo * end() const;
        SP::tWeaponInfo * end();
        eastl::reverse_iterator<SP::tWeaponInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::tWeaponInfo *> rbegin();
        eastl::reverse_iterator<SP::tWeaponInfo const *> rend() const;
        eastl::reverse_iterator<SP::tWeaponInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tWeaponInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tWeaponInfo * data() const;
        SP::tWeaponInfo * data();
        const SP::tWeaponInfo * operator[](unsigned int) const;
        SP::tWeaponInfo * operator[](unsigned int);
        const SP::tWeaponInfo * at(unsigned int) const;
        SP::tWeaponInfo * at(unsigned int);
        const SP::tWeaponInfo * front() const;
        SP::tWeaponInfo * front();
        const SP::tWeaponInfo * back() const;
        SP::tWeaponInfo * back();
        void push_back();
        void push_back(const SP::tWeaponInfo *);
        void pop_back();
        void insert(SP::tWeaponInfo *, unsigned int, const SP::tWeaponInfo *);
        SP::tWeaponInfo * insert(SP::tWeaponInfo *, const SP::tWeaponInfo *);
        SP::tWeaponInfo * erase(SP::tWeaponInfo *, SP::tWeaponInfo *);
        SP::tWeaponInfo * erase(SP::tWeaponInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tWeaponInfo *);
    protected:
        void DoDestroyValues(SP::tWeaponInfo *, SP::tWeaponInfo *);
        void DoAssignValues(unsigned int, const SP::tWeaponInfo *);
        void DoInsertValues(SP::tWeaponInfo *, unsigned int, const SP::tWeaponInfo *);
        void DoInsertValue(SP::tWeaponInfo *, const SP::tWeaponInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tWeaponInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tWeaponInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
