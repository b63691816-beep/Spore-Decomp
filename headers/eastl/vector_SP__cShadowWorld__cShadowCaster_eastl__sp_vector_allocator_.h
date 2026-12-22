#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "eastl/sp_vector_allocator.h"
#include "SP/cShadowWorld_cShadowCaster.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25755, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_(const eastl::vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_ *);
        vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_(unsigned int, const SP::cShadowWorld_cShadowCaster *, const eastl::sp_vector_allocator *);
        vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cShadowWorld_cShadowCaster *);
        const SP::cShadowWorld_cShadowCaster * begin() const;
        SP::cShadowWorld_cShadowCaster * begin();
        const SP::cShadowWorld_cShadowCaster * end() const;
        SP::cShadowWorld_cShadowCaster * end();
        eastl::reverse_iterator<SP::cShadowWorld_cShadowCaster const *> rbegin() const;
        eastl::reverse_iterator<SP::cShadowWorld_cShadowCaster *> rbegin();
        eastl::reverse_iterator<SP::cShadowWorld_cShadowCaster const *> rend() const;
        eastl::reverse_iterator<SP::cShadowWorld_cShadowCaster *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cShadowWorld_cShadowCaster *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cShadowWorld_cShadowCaster * data() const;
        SP::cShadowWorld_cShadowCaster * data();
        const SP::cShadowWorld_cShadowCaster * operator[](unsigned int) const;
        SP::cShadowWorld_cShadowCaster * operator[](unsigned int);
        const SP::cShadowWorld_cShadowCaster * at(unsigned int) const;
        SP::cShadowWorld_cShadowCaster * at(unsigned int);
        const SP::cShadowWorld_cShadowCaster * front() const;
        SP::cShadowWorld_cShadowCaster * front();
        const SP::cShadowWorld_cShadowCaster * back() const;
        SP::cShadowWorld_cShadowCaster * back();
        void push_back();
        void push_back(const SP::cShadowWorld_cShadowCaster *);
        void pop_back();
        void insert(SP::cShadowWorld_cShadowCaster *, unsigned int, const SP::cShadowWorld_cShadowCaster *);
        SP::cShadowWorld_cShadowCaster * insert(SP::cShadowWorld_cShadowCaster *, const SP::cShadowWorld_cShadowCaster *);
        SP::cShadowWorld_cShadowCaster * erase(SP::cShadowWorld_cShadowCaster *, SP::cShadowWorld_cShadowCaster *);
        SP::cShadowWorld_cShadowCaster * erase(SP::cShadowWorld_cShadowCaster *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cShadowWorld_cShadowCaster *);
    protected:
        void DoDestroyValues(SP::cShadowWorld_cShadowCaster *, SP::cShadowWorld_cShadowCaster *);
        void DoAssignValues(unsigned int, const SP::cShadowWorld_cShadowCaster *);
        void DoInsertValues(SP::cShadowWorld_cShadowCaster *, unsigned int, const SP::cShadowWorld_cShadowCaster *);
        void DoInsertValue(SP::cShadowWorld_cShadowCaster *, const SP::cShadowWorld_cShadowCaster *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
