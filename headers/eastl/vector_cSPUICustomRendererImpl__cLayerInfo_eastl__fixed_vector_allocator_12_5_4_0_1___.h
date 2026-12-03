#pragma once
#include "cSPUICustomRendererImpl.h"
namespace eastl { class fixed_vector_allocator_12_5_4_0_1_; }
#include "eastl/VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___.h"
#include "eastl/fixed_vector_allocator_12_5_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e6c5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___ : public eastl::VectorBase_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___
    {
    public:
        vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___(const eastl::vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___ *);
        vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___(unsigned int, const cSPUICustomRendererImpl::cLayerInfo *, const eastl::fixed_vector_allocator_12_5_4_0_1_ *);
        vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_5_4_0_1_ *);
        vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___(const eastl::fixed_vector_allocator_12_5_4_0_1_ *);
        ~vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___();
        void swap(eastl::vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___ *);
        void assign(unsigned int, const cSPUICustomRendererImpl::cLayerInfo *);
        const cSPUICustomRendererImpl::cLayerInfo * begin() const;
        cSPUICustomRendererImpl::cLayerInfo * begin();
        const cSPUICustomRendererImpl::cLayerInfo * end() const;
        cSPUICustomRendererImpl::cLayerInfo * end();
        eastl::reverse_iterator<cSPUICustomRendererImpl::cLayerInfo const *> rbegin() const;
        eastl::reverse_iterator<cSPUICustomRendererImpl::cLayerInfo *> rbegin();
        eastl::reverse_iterator<cSPUICustomRendererImpl::cLayerInfo const *> rend() const;
        eastl::reverse_iterator<cSPUICustomRendererImpl::cLayerInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPUICustomRendererImpl::cLayerInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPUICustomRendererImpl::cLayerInfo * data() const;
        cSPUICustomRendererImpl::cLayerInfo * data();
        const cSPUICustomRendererImpl::cLayerInfo * operator[](unsigned int) const;
        cSPUICustomRendererImpl::cLayerInfo * operator[](unsigned int);
        const cSPUICustomRendererImpl::cLayerInfo * at(unsigned int) const;
        cSPUICustomRendererImpl::cLayerInfo * at(unsigned int);
        const cSPUICustomRendererImpl::cLayerInfo * front() const;
        cSPUICustomRendererImpl::cLayerInfo * front();
        const cSPUICustomRendererImpl::cLayerInfo * back() const;
        cSPUICustomRendererImpl::cLayerInfo * back();
        void push_back();
        void push_back(const cSPUICustomRendererImpl::cLayerInfo *);
        void pop_back();
        void insert(cSPUICustomRendererImpl::cLayerInfo *, unsigned int, const cSPUICustomRendererImpl::cLayerInfo *);
        cSPUICustomRendererImpl::cLayerInfo * insert(cSPUICustomRendererImpl::cLayerInfo *, const cSPUICustomRendererImpl::cLayerInfo *);
        cSPUICustomRendererImpl::cLayerInfo * erase(cSPUICustomRendererImpl::cLayerInfo *, cSPUICustomRendererImpl::cLayerInfo *);
        cSPUICustomRendererImpl::cLayerInfo * erase(cSPUICustomRendererImpl::cLayerInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPUICustomRendererImpl::cLayerInfo *);
    protected:
        void DoDestroyValues(cSPUICustomRendererImpl::cLayerInfo *, cSPUICustomRendererImpl::cLayerInfo *);
        void DoAssignValues(unsigned int, const cSPUICustomRendererImpl::cLayerInfo *);
        void DoInsertValues(cSPUICustomRendererImpl::cLayerInfo *, unsigned int, const cSPUICustomRendererImpl::cLayerInfo *);
        void DoInsertValue(cSPUICustomRendererImpl::cLayerInfo *, const cSPUICustomRendererImpl::cLayerInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___) == 0x14, "eastl::vector_cSPUICustomRendererImpl__cLayerInfo_eastl__fixed_vector_allocator_12_5_4_0_1___ size mismatch vs pre-release PDB");
}
