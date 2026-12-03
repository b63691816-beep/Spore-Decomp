#pragma once
namespace cSPUILayerManager { class cLayerInfo; }
namespace eastl { class fixed_vector_allocator_4_15_4_0_1_; }
#include "eastl/VectorBase_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_15_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xf9ac, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___ : public eastl::VectorBase_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___
    {
    public:
        vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___(const eastl::vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___ *);
        vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___(unsigned int, const cSPUILayerManager::cLayerInfo *, const eastl::fixed_vector_allocator_4_15_4_0_1_ *);
        vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_15_4_0_1_ *);
        vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___(const eastl::fixed_vector_allocator_4_15_4_0_1_ *);
        ~vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___();
        void swap(eastl::vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___ *);
        void assign(unsigned int, const cSPUILayerManager::cLayerInfo *);
        const cSPUILayerManager::cLayerInfo * begin() const;
        cSPUILayerManager::cLayerInfo * begin();
        const cSPUILayerManager::cLayerInfo * end() const;
        cSPUILayerManager::cLayerInfo * end();
        eastl::reverse_iterator<cSPUILayerManager::cLayerInfo const *> rbegin() const;
        eastl::reverse_iterator<cSPUILayerManager::cLayerInfo *> rbegin();
        eastl::reverse_iterator<cSPUILayerManager::cLayerInfo const *> rend() const;
        eastl::reverse_iterator<cSPUILayerManager::cLayerInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPUILayerManager::cLayerInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPUILayerManager::cLayerInfo * data() const;
        cSPUILayerManager::cLayerInfo * data();
        const cSPUILayerManager::cLayerInfo * operator[](unsigned int) const;
        cSPUILayerManager::cLayerInfo * operator[](unsigned int);
        const cSPUILayerManager::cLayerInfo * at(unsigned int) const;
        cSPUILayerManager::cLayerInfo * at(unsigned int);
        const cSPUILayerManager::cLayerInfo * front() const;
        cSPUILayerManager::cLayerInfo * front();
        const cSPUILayerManager::cLayerInfo * back() const;
        cSPUILayerManager::cLayerInfo * back();
        void push_back();
        void push_back(const cSPUILayerManager::cLayerInfo *);
        void pop_back();
        void insert(cSPUILayerManager::cLayerInfo *, unsigned int, const cSPUILayerManager::cLayerInfo *);
        cSPUILayerManager::cLayerInfo * insert(cSPUILayerManager::cLayerInfo *, const cSPUILayerManager::cLayerInfo *);
        cSPUILayerManager::cLayerInfo * erase(cSPUILayerManager::cLayerInfo *, cSPUILayerManager::cLayerInfo *);
        cSPUILayerManager::cLayerInfo * erase(cSPUILayerManager::cLayerInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPUILayerManager::cLayerInfo *);
    protected:
        void DoDestroyValues(cSPUILayerManager::cLayerInfo *, cSPUILayerManager::cLayerInfo *);
        void DoAssignValues(unsigned int, const cSPUILayerManager::cLayerInfo *);
        void DoInsertValues(cSPUILayerManager::cLayerInfo *, unsigned int, const cSPUILayerManager::cLayerInfo *);
        void DoInsertValue(cSPUILayerManager::cLayerInfo *, const cSPUILayerManager::cLayerInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___) == 0x14, "eastl::vector_cSPUILayerManager__cLayerInfo_eastl__fixed_vector_allocator_4_15_4_0_1___ size mismatch vs pre-release PDB");
}
