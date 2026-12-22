#pragma once
namespace SP { class cRibbonUnmorphedVert; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x578e9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_(const eastl::vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_ *);
        vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_(unsigned int, const SP::cRibbonUnmorphedVert *, const eastl::sp_vector_allocator *);
        vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cRibbonUnmorphedVert *);
        const SP::cRibbonUnmorphedVert * begin() const;
        SP::cRibbonUnmorphedVert * begin();
        const SP::cRibbonUnmorphedVert * end() const;
        SP::cRibbonUnmorphedVert * end();
        eastl::reverse_iterator<SP::cRibbonUnmorphedVert const *> rbegin() const;
        eastl::reverse_iterator<SP::cRibbonUnmorphedVert *> rbegin();
        eastl::reverse_iterator<SP::cRibbonUnmorphedVert const *> rend() const;
        eastl::reverse_iterator<SP::cRibbonUnmorphedVert *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRibbonUnmorphedVert *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cRibbonUnmorphedVert * data() const;
        SP::cRibbonUnmorphedVert * data();
        const SP::cRibbonUnmorphedVert * operator[](unsigned int) const;
        SP::cRibbonUnmorphedVert * operator[](unsigned int);
        const SP::cRibbonUnmorphedVert * at(unsigned int) const;
        SP::cRibbonUnmorphedVert * at(unsigned int);
        const SP::cRibbonUnmorphedVert * front() const;
        SP::cRibbonUnmorphedVert * front();
        const SP::cRibbonUnmorphedVert * back() const;
        SP::cRibbonUnmorphedVert * back();
        void push_back();
        void push_back(const SP::cRibbonUnmorphedVert *);
        void pop_back();
        void insert(SP::cRibbonUnmorphedVert *, unsigned int, const SP::cRibbonUnmorphedVert *);
        SP::cRibbonUnmorphedVert * insert(SP::cRibbonUnmorphedVert *, const SP::cRibbonUnmorphedVert *);
        SP::cRibbonUnmorphedVert * erase(SP::cRibbonUnmorphedVert *, SP::cRibbonUnmorphedVert *);
        SP::cRibbonUnmorphedVert * erase(SP::cRibbonUnmorphedVert *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cRibbonUnmorphedVert *);
    protected:
        void DoDestroyValues(SP::cRibbonUnmorphedVert *, SP::cRibbonUnmorphedVert *);
        void DoAssignValues(unsigned int, const SP::cRibbonUnmorphedVert *);
        void DoInsertValues(SP::cRibbonUnmorphedVert *, unsigned int, const SP::cRibbonUnmorphedVert *);
        void DoInsertValue(SP::cRibbonUnmorphedVert *, const SP::cRibbonUnmorphedVert *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cRibbonUnmorphedVert_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
