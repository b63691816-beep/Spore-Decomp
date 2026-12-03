#pragma once
#include "cSPVector2.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPVector2_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x392ef, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPVector2_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPVector2_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPVector2_eastl__sp_vector_allocator_(const eastl::vector_cSPVector2_eastl__sp_vector_allocator_ *);
        vector_cSPVector2_eastl__sp_vector_allocator_(unsigned int, const cSPVector2 *, const eastl::sp_vector_allocator *);
        vector_cSPVector2_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPVector2_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPVector2_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPVector2_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPVector2 *);
        const cSPVector2 * begin() const;
        cSPVector2 * begin();
        const cSPVector2 * end() const;
        cSPVector2 * end();
        eastl::reverse_iterator<cSPVector2 const *> rbegin() const;
        eastl::reverse_iterator<cSPVector2 *> rbegin();
        eastl::reverse_iterator<cSPVector2 const *> rend() const;
        eastl::reverse_iterator<cSPVector2 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPVector2 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPVector2 * data() const;
        cSPVector2 * data();
        const cSPVector2 * operator[](unsigned int) const;
        cSPVector2 * operator[](unsigned int);
        const cSPVector2 * at(unsigned int) const;
        cSPVector2 * at(unsigned int);
        const cSPVector2 * front() const;
        cSPVector2 * front();
        const cSPVector2 * back() const;
        cSPVector2 * back();
        void push_back();
        void push_back(const cSPVector2 *);
        void pop_back();
        void insert(cSPVector2 *, cSPVector2 *, cSPVector2 *);
        void insert(cSPVector2 *, unsigned int, const cSPVector2 *);
        cSPVector2 * insert(cSPVector2 *, const cSPVector2 *);
        cSPVector2 * erase(cSPVector2 *, cSPVector2 *);
        cSPVector2 * erase(cSPVector2 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPVector2 *);
    protected:
        void DoDestroyValues(cSPVector2 *, cSPVector2 *);
        void DoAssignValues(unsigned int, const cSPVector2 *);
        void DoInsertValues(cSPVector2 *, unsigned int, const cSPVector2 *);
        void DoInsertValue(cSPVector2 *, const cSPVector2 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPVector2_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPVector2_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
