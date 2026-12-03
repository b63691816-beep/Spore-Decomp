#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cFragState_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x46788, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cFragState_eastl__sp_vector_allocator_ : public eastl::VectorBase_cFragState_eastl__sp_vector_allocator_
    {
    public:
        vector_cFragState_eastl__sp_vector_allocator_(const eastl::vector_cFragState_eastl__sp_vector_allocator_ *);
        vector_cFragState_eastl__sp_vector_allocator_(unsigned int, const cFragState *, const eastl::sp_vector_allocator *);
        vector_cFragState_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cFragState_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cFragState_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cFragState_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cFragState *);
        const cFragState * begin() const;
        cFragState * begin();
        const cFragState * end() const;
        cFragState * end();
        eastl::reverse_iterator<cFragState const *> rbegin() const;
        eastl::reverse_iterator<cFragState *> rbegin();
        eastl::reverse_iterator<cFragState const *> rend() const;
        eastl::reverse_iterator<cFragState *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cFragState *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cFragState * data() const;
        cFragState * data();
        const cFragState * operator[](unsigned int) const;
        cFragState * operator[](unsigned int);
        const cFragState * at(unsigned int) const;
        cFragState * at(unsigned int);
        const cFragState * front() const;
        cFragState * front();
        const cFragState * back() const;
        cFragState * back();
        void push_back();
        void push_back(const cFragState *);
        void pop_back();
        void insert(cFragState *, unsigned int, const cFragState *);
        cFragState * insert(cFragState *, const cFragState *);
        cFragState * erase(cFragState *, cFragState *);
        cFragState * erase(cFragState *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cFragState *);
    protected:
        void DoDestroyValues(cFragState *, cFragState *);
        void DoAssignValues(unsigned int, const cFragState *);
        void DoInsertValues(cFragState *, unsigned int, const cFragState *);
        void DoInsertValue(cFragState *, const cFragState *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cFragState_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cFragState_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
