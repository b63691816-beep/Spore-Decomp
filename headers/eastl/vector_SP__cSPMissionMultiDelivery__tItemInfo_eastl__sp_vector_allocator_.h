#pragma once
#include "SP/cSPMissionMultiDelivery_tItemInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24934, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cSPMissionMultiDelivery_tItemInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPMissionMultiDelivery_tItemInfo *);
        const SP::cSPMissionMultiDelivery_tItemInfo * begin() const;
        SP::cSPMissionMultiDelivery_tItemInfo * begin();
        const SP::cSPMissionMultiDelivery_tItemInfo * end() const;
        SP::cSPMissionMultiDelivery_tItemInfo * end();
        eastl::reverse_iterator<SP::cSPMissionMultiDelivery_tItemInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPMissionMultiDelivery_tItemInfo *> rbegin();
        eastl::reverse_iterator<SP::cSPMissionMultiDelivery_tItemInfo const *> rend() const;
        eastl::reverse_iterator<SP::cSPMissionMultiDelivery_tItemInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPMissionMultiDelivery_tItemInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPMissionMultiDelivery_tItemInfo * data() const;
        SP::cSPMissionMultiDelivery_tItemInfo * data();
        const SP::cSPMissionMultiDelivery_tItemInfo * operator[](unsigned int) const;
        SP::cSPMissionMultiDelivery_tItemInfo * operator[](unsigned int);
        const SP::cSPMissionMultiDelivery_tItemInfo * at(unsigned int) const;
        SP::cSPMissionMultiDelivery_tItemInfo * at(unsigned int);
        const SP::cSPMissionMultiDelivery_tItemInfo * front() const;
        SP::cSPMissionMultiDelivery_tItemInfo * front();
        const SP::cSPMissionMultiDelivery_tItemInfo * back() const;
        SP::cSPMissionMultiDelivery_tItemInfo * back();
        void push_back();
        void push_back(const SP::cSPMissionMultiDelivery_tItemInfo *);
        void pop_back();
        void insert(SP::cSPMissionMultiDelivery_tItemInfo *, unsigned int, const SP::cSPMissionMultiDelivery_tItemInfo *);
        SP::cSPMissionMultiDelivery_tItemInfo * insert(SP::cSPMissionMultiDelivery_tItemInfo *, const SP::cSPMissionMultiDelivery_tItemInfo *);
        SP::cSPMissionMultiDelivery_tItemInfo * erase(SP::cSPMissionMultiDelivery_tItemInfo *, SP::cSPMissionMultiDelivery_tItemInfo *);
        SP::cSPMissionMultiDelivery_tItemInfo * erase(SP::cSPMissionMultiDelivery_tItemInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPMissionMultiDelivery_tItemInfo *);
    protected:
        void DoDestroyValues(SP::cSPMissionMultiDelivery_tItemInfo *, SP::cSPMissionMultiDelivery_tItemInfo *);
        void DoAssignValues(unsigned int, const SP::cSPMissionMultiDelivery_tItemInfo *);
        void DoInsertValues(SP::cSPMissionMultiDelivery_tItemInfo *, unsigned int, const SP::cSPMissionMultiDelivery_tItemInfo *);
        void DoInsertValue(SP::cSPMissionMultiDelivery_tItemInfo *, const SP::cSPMissionMultiDelivery_tItemInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPMissionMultiDelivery__tItemInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
