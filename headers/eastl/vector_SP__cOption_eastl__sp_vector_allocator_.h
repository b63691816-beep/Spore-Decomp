#pragma once
namespace SP { class cOption; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cOption_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c41b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cOption_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cOption_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cOption_eastl__sp_vector_allocator_(const eastl::vector_SP__cOption_eastl__sp_vector_allocator_ *);
        vector_SP__cOption_eastl__sp_vector_allocator_(unsigned int, const SP::cOption *, const eastl::sp_vector_allocator *);
        vector_SP__cOption_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cOption_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cOption_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cOption_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cOption *);
        const SP::cOption * begin() const;
        SP::cOption * begin();
        const SP::cOption * end() const;
        SP::cOption * end();
        eastl::reverse_iterator<SP::cOption const *> rbegin() const;
        eastl::reverse_iterator<SP::cOption *> rbegin();
        eastl::reverse_iterator<SP::cOption const *> rend() const;
        eastl::reverse_iterator<SP::cOption *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cOption *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cOption * data() const;
        SP::cOption * data();
        const SP::cOption * operator[](unsigned int) const;
        SP::cOption * operator[](unsigned int);
        const SP::cOption * at(unsigned int) const;
        SP::cOption * at(unsigned int);
        const SP::cOption * front() const;
        SP::cOption * front();
        const SP::cOption * back() const;
        SP::cOption * back();
        void push_back();
        void push_back(const SP::cOption *);
        void pop_back();
        void insert(SP::cOption *, unsigned int, const SP::cOption *);
        SP::cOption * insert(SP::cOption *, const SP::cOption *);
        SP::cOption * erase(SP::cOption *, SP::cOption *);
        SP::cOption * erase(SP::cOption *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cOption *);
    protected:
        void DoDestroyValues(SP::cOption *, SP::cOption *);
        void DoAssignValues(unsigned int, const SP::cOption *);
        void DoInsertValues(SP::cOption *, unsigned int, const SP::cOption *);
        void DoInsertValue(SP::cOption *, const SP::cOption *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cOption_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cOption_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
