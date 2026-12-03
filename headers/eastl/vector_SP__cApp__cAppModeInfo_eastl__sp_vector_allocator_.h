#pragma once
#include "EA/AutoRefCount_SP__cIAppMode_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "SP/cApp_cAppModeInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d461, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cApp_cAppModeInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cApp_cAppModeInfo *);
        const SP::cApp_cAppModeInfo * begin() const;
        SP::cApp_cAppModeInfo * begin();
        const SP::cApp_cAppModeInfo * end() const;
        SP::cApp_cAppModeInfo * end();
        eastl::reverse_iterator<SP::cApp_cAppModeInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cApp_cAppModeInfo *> rbegin();
        eastl::reverse_iterator<SP::cApp_cAppModeInfo const *> rend() const;
        eastl::reverse_iterator<SP::cApp_cAppModeInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cApp_cAppModeInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cApp_cAppModeInfo * data() const;
        SP::cApp_cAppModeInfo * data();
        const SP::cApp_cAppModeInfo * operator[](unsigned int) const;
        SP::cApp_cAppModeInfo * operator[](unsigned int);
        const SP::cApp_cAppModeInfo * at(unsigned int) const;
        SP::cApp_cAppModeInfo * at(unsigned int);
        const SP::cApp_cAppModeInfo * front() const;
        SP::cApp_cAppModeInfo * front();
        const SP::cApp_cAppModeInfo * back() const;
        SP::cApp_cAppModeInfo * back();
        void push_back();
        void push_back(const SP::cApp_cAppModeInfo *);
        void pop_back();
        void insert(SP::cApp_cAppModeInfo *, unsigned int, const SP::cApp_cAppModeInfo *);
        SP::cApp_cAppModeInfo * insert(SP::cApp_cAppModeInfo *, const SP::cApp_cAppModeInfo *);
        SP::cApp_cAppModeInfo * erase(SP::cApp_cAppModeInfo *, SP::cApp_cAppModeInfo *);
        SP::cApp_cAppModeInfo * erase(SP::cApp_cAppModeInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cApp_cAppModeInfo *);
    protected:
        void DoDestroyValues(SP::cApp_cAppModeInfo *, SP::cApp_cAppModeInfo *);
        void DoAssignValues(unsigned int, const SP::cApp_cAppModeInfo *);
        void DoInsertValues(SP::cApp_cAppModeInfo *, unsigned int, const SP::cApp_cAppModeInfo *);
        void DoInsertValue(SP::cApp_cAppModeInfo *, const SP::cApp_cAppModeInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cApp__cAppModeInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
