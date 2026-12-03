#pragma once
#include "SP/cSPMissionMultiDelivery_tBuyerInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x248eb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cSPMissionMultiDelivery_tBuyerInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPMissionMultiDelivery_tBuyerInfo *);
        const SP::cSPMissionMultiDelivery_tBuyerInfo * begin() const;
        SP::cSPMissionMultiDelivery_tBuyerInfo * begin();
        const SP::cSPMissionMultiDelivery_tBuyerInfo * end() const;
        SP::cSPMissionMultiDelivery_tBuyerInfo * end();
        eastl::reverse_iterator<SP::cSPMissionMultiDelivery_tBuyerInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPMissionMultiDelivery_tBuyerInfo *> rbegin();
        eastl::reverse_iterator<SP::cSPMissionMultiDelivery_tBuyerInfo const *> rend() const;
        eastl::reverse_iterator<SP::cSPMissionMultiDelivery_tBuyerInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPMissionMultiDelivery_tBuyerInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPMissionMultiDelivery_tBuyerInfo * data() const;
        SP::cSPMissionMultiDelivery_tBuyerInfo * data();
        const SP::cSPMissionMultiDelivery_tBuyerInfo * operator[](unsigned int) const;
        SP::cSPMissionMultiDelivery_tBuyerInfo * operator[](unsigned int);
        const SP::cSPMissionMultiDelivery_tBuyerInfo * at(unsigned int) const;
        SP::cSPMissionMultiDelivery_tBuyerInfo * at(unsigned int);
        const SP::cSPMissionMultiDelivery_tBuyerInfo * front() const;
        SP::cSPMissionMultiDelivery_tBuyerInfo * front();
        const SP::cSPMissionMultiDelivery_tBuyerInfo * back() const;
        SP::cSPMissionMultiDelivery_tBuyerInfo * back();
        void push_back();
        void push_back(const SP::cSPMissionMultiDelivery_tBuyerInfo *);
        void pop_back();
        void insert(SP::cSPMissionMultiDelivery_tBuyerInfo *, unsigned int, const SP::cSPMissionMultiDelivery_tBuyerInfo *);
        SP::cSPMissionMultiDelivery_tBuyerInfo * insert(SP::cSPMissionMultiDelivery_tBuyerInfo *, const SP::cSPMissionMultiDelivery_tBuyerInfo *);
        SP::cSPMissionMultiDelivery_tBuyerInfo * erase(SP::cSPMissionMultiDelivery_tBuyerInfo *, SP::cSPMissionMultiDelivery_tBuyerInfo *);
        SP::cSPMissionMultiDelivery_tBuyerInfo * erase(SP::cSPMissionMultiDelivery_tBuyerInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPMissionMultiDelivery_tBuyerInfo *);
    protected:
        void DoDestroyValues(SP::cSPMissionMultiDelivery_tBuyerInfo *, SP::cSPMissionMultiDelivery_tBuyerInfo *);
        void DoAssignValues(unsigned int, const SP::cSPMissionMultiDelivery_tBuyerInfo *);
        void DoInsertValues(SP::cSPMissionMultiDelivery_tBuyerInfo *, unsigned int, const SP::cSPMissionMultiDelivery_tBuyerInfo *);
        void DoInsertValue(SP::cSPMissionMultiDelivery_tBuyerInfo *, const SP::cSPMissionMultiDelivery_tBuyerInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
