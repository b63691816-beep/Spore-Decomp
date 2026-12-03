#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_cSPUILayout_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ced0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_cSPUILayout_eastl__sp_vector_allocator_ : public eastl::VectorBase_cSPUILayout_eastl__sp_vector_allocator_
    {
    public:
        vector_cSPUILayout_eastl__sp_vector_allocator_(const eastl::vector_cSPUILayout_eastl__sp_vector_allocator_ *);
        vector_cSPUILayout_eastl__sp_vector_allocator_(unsigned int, const cSPUILayout *, const eastl::sp_vector_allocator *);
        vector_cSPUILayout_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_cSPUILayout_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_cSPUILayout_eastl__sp_vector_allocator_();
        void swap(eastl::vector_cSPUILayout_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const cSPUILayout *);
        const cSPUILayout * begin() const;
        cSPUILayout * begin();
        const cSPUILayout * end() const;
        cSPUILayout * end();
        eastl::reverse_iterator<cSPUILayout const *> rbegin() const;
        eastl::reverse_iterator<cSPUILayout *> rbegin();
        eastl::reverse_iterator<cSPUILayout const *> rend() const;
        eastl::reverse_iterator<cSPUILayout *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const cSPUILayout *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const cSPUILayout * data() const;
        cSPUILayout * data();
        const cSPUILayout * operator[](unsigned int) const;
        cSPUILayout * operator[](unsigned int);
        const cSPUILayout * at(unsigned int) const;
        cSPUILayout * at(unsigned int);
        const cSPUILayout * front() const;
        cSPUILayout * front();
        const cSPUILayout * back() const;
        cSPUILayout * back();
        void push_back();
        void push_back(const cSPUILayout *);
        void pop_back();
        void insert(cSPUILayout *, unsigned int, const cSPUILayout *);
        cSPUILayout * insert(cSPUILayout *, const cSPUILayout *);
        cSPUILayout * erase(cSPUILayout *, cSPUILayout *);
        cSPUILayout * erase(cSPUILayout *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const cSPUILayout *);
    protected:
        void DoDestroyValues(cSPUILayout *, cSPUILayout *);
        void DoAssignValues(unsigned int, const cSPUILayout *);
        void DoInsertValues(cSPUILayout *, unsigned int, const cSPUILayout *);
        void DoInsertValue(cSPUILayout *, const cSPUILayout *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_cSPUILayout_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_cSPUILayout_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
