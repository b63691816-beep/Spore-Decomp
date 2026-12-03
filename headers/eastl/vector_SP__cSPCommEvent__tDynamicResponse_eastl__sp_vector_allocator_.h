#pragma once
#include "SP/cSPCommEvent_tDynamicResponse.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x158dc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_ *);
        vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_(unsigned int, const SP::cSPCommEvent_tDynamicResponse *, const eastl::sp_vector_allocator *);
        vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPCommEvent_tDynamicResponse *);
        const SP::cSPCommEvent_tDynamicResponse * begin() const;
        SP::cSPCommEvent_tDynamicResponse * begin();
        const SP::cSPCommEvent_tDynamicResponse * end() const;
        SP::cSPCommEvent_tDynamicResponse * end();
        eastl::reverse_iterator<SP::cSPCommEvent_tDynamicResponse const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPCommEvent_tDynamicResponse *> rbegin();
        eastl::reverse_iterator<SP::cSPCommEvent_tDynamicResponse const *> rend() const;
        eastl::reverse_iterator<SP::cSPCommEvent_tDynamicResponse *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPCommEvent_tDynamicResponse *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPCommEvent_tDynamicResponse * data() const;
        SP::cSPCommEvent_tDynamicResponse * data();
        const SP::cSPCommEvent_tDynamicResponse * operator[](unsigned int) const;
        SP::cSPCommEvent_tDynamicResponse * operator[](unsigned int);
        const SP::cSPCommEvent_tDynamicResponse * at(unsigned int) const;
        SP::cSPCommEvent_tDynamicResponse * at(unsigned int);
        const SP::cSPCommEvent_tDynamicResponse * front() const;
        SP::cSPCommEvent_tDynamicResponse * front();
        const SP::cSPCommEvent_tDynamicResponse * back() const;
        SP::cSPCommEvent_tDynamicResponse * back();
        void push_back();
        void push_back(const SP::cSPCommEvent_tDynamicResponse *);
        void pop_back();
        void insert(SP::cSPCommEvent_tDynamicResponse *, unsigned int, const SP::cSPCommEvent_tDynamicResponse *);
        SP::cSPCommEvent_tDynamicResponse * insert(SP::cSPCommEvent_tDynamicResponse *, const SP::cSPCommEvent_tDynamicResponse *);
        SP::cSPCommEvent_tDynamicResponse * erase(SP::cSPCommEvent_tDynamicResponse *, SP::cSPCommEvent_tDynamicResponse *);
        SP::cSPCommEvent_tDynamicResponse * erase(SP::cSPCommEvent_tDynamicResponse *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPCommEvent_tDynamicResponse *);
    protected:
        void DoDestroyValues(SP::cSPCommEvent_tDynamicResponse *, SP::cSPCommEvent_tDynamicResponse *);
        void DoAssignValues(unsigned int, const SP::cSPCommEvent_tDynamicResponse *);
        void DoInsertValues(SP::cSPCommEvent_tDynamicResponse *, unsigned int, const SP::cSPCommEvent_tDynamicResponse *);
        void DoInsertValue(SP::cSPCommEvent_tDynamicResponse *, const SP::cSPCommEvent_tDynamicResponse *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
