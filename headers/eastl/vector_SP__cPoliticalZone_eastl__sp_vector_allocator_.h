#pragma once
namespace SP { class cPoliticalZone; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cPoliticalZone_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e49, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cPoliticalZone_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cPoliticalZone_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cPoliticalZone_eastl__sp_vector_allocator_(const eastl::vector_SP__cPoliticalZone_eastl__sp_vector_allocator_ *);
        vector_SP__cPoliticalZone_eastl__sp_vector_allocator_(unsigned int, const SP::cPoliticalZone *, const eastl::sp_vector_allocator *);
        vector_SP__cPoliticalZone_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cPoliticalZone_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cPoliticalZone_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cPoliticalZone_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cPoliticalZone *);
        const SP::cPoliticalZone * begin() const;
        SP::cPoliticalZone * begin();
        const SP::cPoliticalZone * end() const;
        SP::cPoliticalZone * end();
        eastl::reverse_iterator<SP::cPoliticalZone const *> rbegin() const;
        eastl::reverse_iterator<SP::cPoliticalZone *> rbegin();
        eastl::reverse_iterator<SP::cPoliticalZone const *> rend() const;
        eastl::reverse_iterator<SP::cPoliticalZone *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cPoliticalZone *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cPoliticalZone * data() const;
        SP::cPoliticalZone * data();
        const SP::cPoliticalZone * operator[](unsigned int) const;
        SP::cPoliticalZone * operator[](unsigned int);
        const SP::cPoliticalZone * at(unsigned int) const;
        SP::cPoliticalZone * at(unsigned int);
        const SP::cPoliticalZone * front() const;
        SP::cPoliticalZone * front();
        const SP::cPoliticalZone * back() const;
        SP::cPoliticalZone * back();
        void push_back();
        void push_back(const SP::cPoliticalZone *);
        void pop_back();
        void insert(SP::cPoliticalZone *, unsigned int, const SP::cPoliticalZone *);
        SP::cPoliticalZone * insert(SP::cPoliticalZone *, const SP::cPoliticalZone *);
        SP::cPoliticalZone * erase(SP::cPoliticalZone *, SP::cPoliticalZone *);
        SP::cPoliticalZone * erase(SP::cPoliticalZone *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cPoliticalZone *);
    protected:
        void DoDestroyValues(SP::cPoliticalZone *, SP::cPoliticalZone *);
        void DoAssignValues(unsigned int, const SP::cPoliticalZone *);
        void DoInsertValues(SP::cPoliticalZone *, unsigned int, const SP::cPoliticalZone *);
        void DoInsertValue(SP::cPoliticalZone *, const SP::cPoliticalZone *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cPoliticalZone_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cPoliticalZone_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
