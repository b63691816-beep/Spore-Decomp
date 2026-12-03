#pragma once
namespace SP { class tCityAppearanceInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d1f9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_ *);
        vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_(unsigned int, const SP::tCityAppearanceInfo *, const eastl::sp_vector_allocator *);
        vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tCityAppearanceInfo *);
        const SP::tCityAppearanceInfo * begin() const;
        SP::tCityAppearanceInfo * begin();
        const SP::tCityAppearanceInfo * end() const;
        SP::tCityAppearanceInfo * end();
        eastl::reverse_iterator<SP::tCityAppearanceInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::tCityAppearanceInfo *> rbegin();
        eastl::reverse_iterator<SP::tCityAppearanceInfo const *> rend() const;
        eastl::reverse_iterator<SP::tCityAppearanceInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tCityAppearanceInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tCityAppearanceInfo * data() const;
        SP::tCityAppearanceInfo * data();
        const SP::tCityAppearanceInfo * operator[](unsigned int) const;
        SP::tCityAppearanceInfo * operator[](unsigned int);
        const SP::tCityAppearanceInfo * at(unsigned int) const;
        SP::tCityAppearanceInfo * at(unsigned int);
        const SP::tCityAppearanceInfo * front() const;
        SP::tCityAppearanceInfo * front();
        const SP::tCityAppearanceInfo * back() const;
        SP::tCityAppearanceInfo * back();
        void push_back();
        void push_back(const SP::tCityAppearanceInfo *);
        void pop_back();
        void insert(SP::tCityAppearanceInfo *, unsigned int, const SP::tCityAppearanceInfo *);
        SP::tCityAppearanceInfo * insert(SP::tCityAppearanceInfo *, const SP::tCityAppearanceInfo *);
        SP::tCityAppearanceInfo * erase(SP::tCityAppearanceInfo *, SP::tCityAppearanceInfo *);
        SP::tCityAppearanceInfo * erase(SP::tCityAppearanceInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tCityAppearanceInfo *);
    protected:
        void DoDestroyValues(SP::tCityAppearanceInfo *, SP::tCityAppearanceInfo *);
        void DoAssignValues(unsigned int, const SP::tCityAppearanceInfo *);
        void DoInsertValues(SP::tCityAppearanceInfo *, unsigned int, const SP::tCityAppearanceInfo *);
        void DoInsertValue(SP::tCityAppearanceInfo *, const SP::tCityAppearanceInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tCityAppearanceInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
