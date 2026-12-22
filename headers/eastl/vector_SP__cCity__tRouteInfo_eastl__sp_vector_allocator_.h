#pragma once
#include "SP/cCity_tRouteInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x7c2f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cCity_tRouteInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCity_tRouteInfo *);
        const SP::cCity_tRouteInfo * begin() const;
        SP::cCity_tRouteInfo * begin();
        const SP::cCity_tRouteInfo * end() const;
        SP::cCity_tRouteInfo * end();
        eastl::reverse_iterator<SP::cCity_tRouteInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cCity_tRouteInfo *> rbegin();
        eastl::reverse_iterator<SP::cCity_tRouteInfo const *> rend() const;
        eastl::reverse_iterator<SP::cCity_tRouteInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCity_tRouteInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCity_tRouteInfo * data() const;
        SP::cCity_tRouteInfo * data();
        const SP::cCity_tRouteInfo * operator[](unsigned int) const;
        SP::cCity_tRouteInfo * operator[](unsigned int);
        const SP::cCity_tRouteInfo * at(unsigned int) const;
        SP::cCity_tRouteInfo * at(unsigned int);
        const SP::cCity_tRouteInfo * front() const;
        SP::cCity_tRouteInfo * front();
        const SP::cCity_tRouteInfo * back() const;
        SP::cCity_tRouteInfo * back();
        void push_back();
        void push_back(const SP::cCity_tRouteInfo *);
        void pop_back();
        void insert(SP::cCity_tRouteInfo *, unsigned int, const SP::cCity_tRouteInfo *);
        SP::cCity_tRouteInfo * insert(SP::cCity_tRouteInfo *, const SP::cCity_tRouteInfo *);
        SP::cCity_tRouteInfo * erase(SP::cCity_tRouteInfo *, SP::cCity_tRouteInfo *);
        SP::cCity_tRouteInfo * erase(SP::cCity_tRouteInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCity_tRouteInfo *);
    protected:
        void DoDestroyValues(SP::cCity_tRouteInfo *, SP::cCity_tRouteInfo *);
        void DoAssignValues(unsigned int, const SP::cCity_tRouteInfo *);
        void DoInsertValues(SP::cCity_tRouteInfo *, unsigned int, const SP::cCity_tRouteInfo *);
        void DoInsertValue(SP::cCity_tRouteInfo *, const SP::cCity_tRouteInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
