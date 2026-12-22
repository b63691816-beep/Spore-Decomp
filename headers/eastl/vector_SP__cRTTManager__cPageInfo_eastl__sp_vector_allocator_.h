#pragma once
#include "SP/cRectAllocator_cNode.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cRTTManager_cPageInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4a3c4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cRTTManager_cPageInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cRTTManager_cPageInfo *);
        const SP::cRTTManager_cPageInfo * begin() const;
        SP::cRTTManager_cPageInfo * begin();
        const SP::cRTTManager_cPageInfo * end() const;
        SP::cRTTManager_cPageInfo * end();
        eastl::reverse_iterator<SP::cRTTManager_cPageInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cRTTManager_cPageInfo *> rbegin();
        eastl::reverse_iterator<SP::cRTTManager_cPageInfo const *> rend() const;
        eastl::reverse_iterator<SP::cRTTManager_cPageInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRTTManager_cPageInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cRTTManager_cPageInfo * data() const;
        SP::cRTTManager_cPageInfo * data();
        const SP::cRTTManager_cPageInfo * operator[](unsigned int) const;
        SP::cRTTManager_cPageInfo * operator[](unsigned int);
        const SP::cRTTManager_cPageInfo * at(unsigned int) const;
        SP::cRTTManager_cPageInfo * at(unsigned int);
        const SP::cRTTManager_cPageInfo * front() const;
        SP::cRTTManager_cPageInfo * front();
        const SP::cRTTManager_cPageInfo * back() const;
        SP::cRTTManager_cPageInfo * back();
        void push_back();
        void push_back(const SP::cRTTManager_cPageInfo *);
        void pop_back();
        void insert(SP::cRTTManager_cPageInfo *, unsigned int, const SP::cRTTManager_cPageInfo *);
        SP::cRTTManager_cPageInfo * insert(SP::cRTTManager_cPageInfo *, const SP::cRTTManager_cPageInfo *);
        SP::cRTTManager_cPageInfo * erase(SP::cRTTManager_cPageInfo *, SP::cRTTManager_cPageInfo *);
        SP::cRTTManager_cPageInfo * erase(SP::cRTTManager_cPageInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cRTTManager_cPageInfo *);
    protected:
        void DoDestroyValues(SP::cRTTManager_cPageInfo *, SP::cRTTManager_cPageInfo *);
        void DoAssignValues(unsigned int, const SP::cRTTManager_cPageInfo *);
        void DoInsertValues(SP::cRTTManager_cPageInfo *, unsigned int, const SP::cRTTManager_cPageInfo *);
        void DoInsertValue(SP::cRTTManager_cPageInfo *, const SP::cRTTManager_cPageInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cRTTManager__cPageInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
