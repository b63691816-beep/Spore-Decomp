#pragma once
namespace SP { class cTextProperty; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTextProperty_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x42ecc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTextProperty_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTextProperty_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTextProperty_eastl__sp_vector_allocator_(const eastl::vector_SP__cTextProperty_eastl__sp_vector_allocator_ *);
        vector_SP__cTextProperty_eastl__sp_vector_allocator_(unsigned int, const SP::cTextProperty *, const eastl::sp_vector_allocator *);
        vector_SP__cTextProperty_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTextProperty_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTextProperty_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTextProperty_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTextProperty *);
        const SP::cTextProperty * begin() const;
        SP::cTextProperty * begin();
        const SP::cTextProperty * end() const;
        SP::cTextProperty * end();
        eastl::reverse_iterator<SP::cTextProperty const *> rbegin() const;
        eastl::reverse_iterator<SP::cTextProperty *> rbegin();
        eastl::reverse_iterator<SP::cTextProperty const *> rend() const;
        eastl::reverse_iterator<SP::cTextProperty *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTextProperty *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTextProperty * data() const;
        SP::cTextProperty * data();
        const SP::cTextProperty * operator[](unsigned int) const;
        SP::cTextProperty * operator[](unsigned int);
        const SP::cTextProperty * at(unsigned int) const;
        SP::cTextProperty * at(unsigned int);
        const SP::cTextProperty * front() const;
        SP::cTextProperty * front();
        const SP::cTextProperty * back() const;
        SP::cTextProperty * back();
        void push_back();
        void push_back(const SP::cTextProperty *);
        void pop_back();
        void insert(SP::cTextProperty *, unsigned int, const SP::cTextProperty *);
        SP::cTextProperty * insert(SP::cTextProperty *, const SP::cTextProperty *);
        SP::cTextProperty * erase(SP::cTextProperty *, SP::cTextProperty *);
        SP::cTextProperty * erase(SP::cTextProperty *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTextProperty *);
    protected:
        void DoDestroyValues(SP::cTextProperty *, SP::cTextProperty *);
        void DoAssignValues(unsigned int, const SP::cTextProperty *);
        void DoInsertValues(SP::cTextProperty *, unsigned int, const SP::cTextProperty *);
        void DoInsertValue(SP::cTextProperty *, const SP::cTextProperty *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTextProperty_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTextProperty_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
