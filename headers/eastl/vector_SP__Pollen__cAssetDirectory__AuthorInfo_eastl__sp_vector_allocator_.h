#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "SP/Pollen/cAssetDirectory_AuthorInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x105ba, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_ *);
        vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_(unsigned int, const SP::Pollen::cAssetDirectory_AuthorInfo *, const eastl::sp_vector_allocator *);
        vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Pollen::cAssetDirectory_AuthorInfo *);
        const SP::Pollen::cAssetDirectory_AuthorInfo * begin() const;
        SP::Pollen::cAssetDirectory_AuthorInfo * begin();
        const SP::Pollen::cAssetDirectory_AuthorInfo * end() const;
        SP::Pollen::cAssetDirectory_AuthorInfo * end();
        eastl::reverse_iterator<SP::Pollen::cAssetDirectory_AuthorInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::Pollen::cAssetDirectory_AuthorInfo *> rbegin();
        eastl::reverse_iterator<SP::Pollen::cAssetDirectory_AuthorInfo const *> rend() const;
        eastl::reverse_iterator<SP::Pollen::cAssetDirectory_AuthorInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Pollen::cAssetDirectory_AuthorInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Pollen::cAssetDirectory_AuthorInfo * data() const;
        SP::Pollen::cAssetDirectory_AuthorInfo * data();
        const SP::Pollen::cAssetDirectory_AuthorInfo * operator[](unsigned int) const;
        SP::Pollen::cAssetDirectory_AuthorInfo * operator[](unsigned int);
        const SP::Pollen::cAssetDirectory_AuthorInfo * at(unsigned int) const;
        SP::Pollen::cAssetDirectory_AuthorInfo * at(unsigned int);
        const SP::Pollen::cAssetDirectory_AuthorInfo * front() const;
        SP::Pollen::cAssetDirectory_AuthorInfo * front();
        const SP::Pollen::cAssetDirectory_AuthorInfo * back() const;
        SP::Pollen::cAssetDirectory_AuthorInfo * back();
        void push_back();
        void push_back(const SP::Pollen::cAssetDirectory_AuthorInfo *);
        void pop_back();
        void insert(SP::Pollen::cAssetDirectory_AuthorInfo *, unsigned int, const SP::Pollen::cAssetDirectory_AuthorInfo *);
        SP::Pollen::cAssetDirectory_AuthorInfo * insert(SP::Pollen::cAssetDirectory_AuthorInfo *, const SP::Pollen::cAssetDirectory_AuthorInfo *);
        SP::Pollen::cAssetDirectory_AuthorInfo * erase(SP::Pollen::cAssetDirectory_AuthorInfo *, SP::Pollen::cAssetDirectory_AuthorInfo *);
        SP::Pollen::cAssetDirectory_AuthorInfo * erase(SP::Pollen::cAssetDirectory_AuthorInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Pollen::cAssetDirectory_AuthorInfo *);
    protected:
        void DoDestroyValues(SP::Pollen::cAssetDirectory_AuthorInfo *, SP::Pollen::cAssetDirectory_AuthorInfo *);
        void DoAssignValues(unsigned int, const SP::Pollen::cAssetDirectory_AuthorInfo *);
        void DoInsertValues(SP::Pollen::cAssetDirectory_AuthorInfo *, unsigned int, const SP::Pollen::cAssetDirectory_AuthorInfo *);
        void DoInsertValue(SP::Pollen::cAssetDirectory_AuthorInfo *, const SP::Pollen::cAssetDirectory_AuthorInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
