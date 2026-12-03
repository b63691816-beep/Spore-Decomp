#pragma once
namespace SP { class cEmptyBubble; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEmptyBubble_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x75f8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEmptyBubble_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEmptyBubble_eastl__sp_vector_allocator_(const eastl::vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ *);
        vector_SP__cEmptyBubble_eastl__sp_vector_allocator_(unsigned int, const SP::cEmptyBubble *, const eastl::sp_vector_allocator *);
        vector_SP__cEmptyBubble_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEmptyBubble_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEmptyBubble_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cEmptyBubble *);
        const SP::cEmptyBubble * begin() const;
        SP::cEmptyBubble * begin();
        const SP::cEmptyBubble * end() const;
        SP::cEmptyBubble * end();
        eastl::reverse_iterator<SP::cEmptyBubble const *> rbegin() const;
        eastl::reverse_iterator<SP::cEmptyBubble *> rbegin();
        eastl::reverse_iterator<SP::cEmptyBubble const *> rend() const;
        eastl::reverse_iterator<SP::cEmptyBubble *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEmptyBubble *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEmptyBubble * data() const;
        SP::cEmptyBubble * data();
        const SP::cEmptyBubble * operator[](unsigned int) const;
        SP::cEmptyBubble * operator[](unsigned int);
        const SP::cEmptyBubble * at(unsigned int) const;
        SP::cEmptyBubble * at(unsigned int);
        const SP::cEmptyBubble * front() const;
        SP::cEmptyBubble * front();
        const SP::cEmptyBubble * back() const;
        SP::cEmptyBubble * back();
        void push_back();
        void push_back(const SP::cEmptyBubble *);
        void pop_back();
        void insert(SP::cEmptyBubble *, unsigned int, const SP::cEmptyBubble *);
        SP::cEmptyBubble * insert(SP::cEmptyBubble *, const SP::cEmptyBubble *);
        SP::cEmptyBubble * erase(SP::cEmptyBubble *, SP::cEmptyBubble *);
        SP::cEmptyBubble * erase(SP::cEmptyBubble *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEmptyBubble *);
    protected:
        void DoDestroyValues(SP::cEmptyBubble *, SP::cEmptyBubble *);
        void DoAssignValues(unsigned int, const SP::cEmptyBubble *);
        void DoInsertValues(SP::cEmptyBubble *, unsigned int, const SP::cEmptyBubble *);
        void DoInsertValue(SP::cEmptyBubble *, const SP::cEmptyBubble *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEmptyBubble_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
