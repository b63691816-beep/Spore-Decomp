#pragma once
#include "SP/cCityVisualizer_tVignetteInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2151e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cCityVisualizer_tVignetteInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCityVisualizer_tVignetteInfo *);
        const SP::cCityVisualizer_tVignetteInfo * begin() const;
        SP::cCityVisualizer_tVignetteInfo * begin();
        const SP::cCityVisualizer_tVignetteInfo * end() const;
        SP::cCityVisualizer_tVignetteInfo * end();
        eastl::reverse_iterator<SP::cCityVisualizer_tVignetteInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cCityVisualizer_tVignetteInfo *> rbegin();
        eastl::reverse_iterator<SP::cCityVisualizer_tVignetteInfo const *> rend() const;
        eastl::reverse_iterator<SP::cCityVisualizer_tVignetteInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCityVisualizer_tVignetteInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCityVisualizer_tVignetteInfo * data() const;
        SP::cCityVisualizer_tVignetteInfo * data();
        const SP::cCityVisualizer_tVignetteInfo * operator[](unsigned int) const;
        SP::cCityVisualizer_tVignetteInfo * operator[](unsigned int);
        const SP::cCityVisualizer_tVignetteInfo * at(unsigned int) const;
        SP::cCityVisualizer_tVignetteInfo * at(unsigned int);
        const SP::cCityVisualizer_tVignetteInfo * front() const;
        SP::cCityVisualizer_tVignetteInfo * front();
        const SP::cCityVisualizer_tVignetteInfo * back() const;
        SP::cCityVisualizer_tVignetteInfo * back();
        void push_back();
        void push_back(const SP::cCityVisualizer_tVignetteInfo *);
        void pop_back();
        void insert(SP::cCityVisualizer_tVignetteInfo *, unsigned int, const SP::cCityVisualizer_tVignetteInfo *);
        SP::cCityVisualizer_tVignetteInfo * insert(SP::cCityVisualizer_tVignetteInfo *, const SP::cCityVisualizer_tVignetteInfo *);
        SP::cCityVisualizer_tVignetteInfo * erase(SP::cCityVisualizer_tVignetteInfo *, SP::cCityVisualizer_tVignetteInfo *);
        SP::cCityVisualizer_tVignetteInfo * erase(SP::cCityVisualizer_tVignetteInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCityVisualizer_tVignetteInfo *);
    protected:
        void DoDestroyValues(SP::cCityVisualizer_tVignetteInfo *, SP::cCityVisualizer_tVignetteInfo *);
        void DoAssignValues(unsigned int, const SP::cCityVisualizer_tVignetteInfo *);
        void DoInsertValues(SP::cCityVisualizer_tVignetteInfo *, unsigned int, const SP::cCityVisualizer_tVignetteInfo *);
        void DoInsertValue(SP::cCityVisualizer_tVignetteInfo *, const SP::cCityVisualizer_tVignetteInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCityVisualizer__tVignetteInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
