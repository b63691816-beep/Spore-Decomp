#pragma once
namespace SP { class cMDSection; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMDSection_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48770, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMDSection_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMDSection_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMDSection_eastl__sp_vector_allocator_(const eastl::vector_SP__cMDSection_eastl__sp_vector_allocator_ *);
        vector_SP__cMDSection_eastl__sp_vector_allocator_(unsigned int, const SP::cMDSection *, const eastl::sp_vector_allocator *);
        vector_SP__cMDSection_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMDSection_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMDSection_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMDSection_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMDSection *);
        const SP::cMDSection * begin() const;
        SP::cMDSection * begin();
        const SP::cMDSection * end() const;
        SP::cMDSection * end();
        eastl::reverse_iterator<SP::cMDSection const *> rbegin() const;
        eastl::reverse_iterator<SP::cMDSection *> rbegin();
        eastl::reverse_iterator<SP::cMDSection const *> rend() const;
        eastl::reverse_iterator<SP::cMDSection *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMDSection *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMDSection * data() const;
        SP::cMDSection * data();
        const SP::cMDSection * operator[](unsigned int) const;
        SP::cMDSection * operator[](unsigned int);
        const SP::cMDSection * at(unsigned int) const;
        SP::cMDSection * at(unsigned int);
        const SP::cMDSection * front() const;
        SP::cMDSection * front();
        const SP::cMDSection * back() const;
        SP::cMDSection * back();
        void push_back();
        void push_back(const SP::cMDSection *);
        void pop_back();
        void insert(SP::cMDSection *, unsigned int, const SP::cMDSection *);
        SP::cMDSection * insert(SP::cMDSection *, const SP::cMDSection *);
        SP::cMDSection * erase(SP::cMDSection *, SP::cMDSection *);
        SP::cMDSection * erase(SP::cMDSection *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMDSection *);
    protected:
        SP::cMDSection * DoRealloc(unsigned int, SP::cMDSection *, SP::cMDSection *);
        void DoDestroyValues(SP::cMDSection *, SP::cMDSection *);
        void DoAssignValues(unsigned int, const SP::cMDSection *);
        void DoInsertValues(SP::cMDSection *, unsigned int, const SP::cMDSection *);
        void DoInsertValue(SP::cMDSection *, const SP::cMDSection *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMDSection_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMDSection_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
