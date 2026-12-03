#pragma once
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_tagMSG_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x50155, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_tagMSG_eastl__sp_vector_allocator_ : public eastl::VectorBase_tagMSG_eastl__sp_vector_allocator_
    {
    public:
        vector_tagMSG_eastl__sp_vector_allocator_(const eastl::vector_tagMSG_eastl__sp_vector_allocator_ *);
        vector_tagMSG_eastl__sp_vector_allocator_(unsigned int, const tagMSG *, const eastl::sp_vector_allocator *);
        vector_tagMSG_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_tagMSG_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_tagMSG_eastl__sp_vector_allocator_();
        void swap(eastl::vector_tagMSG_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const tagMSG *);
        const tagMSG * begin() const;
        tagMSG * begin();
        const tagMSG * end() const;
        tagMSG * end();
        eastl::reverse_iterator<tagMSG const *> rbegin() const;
        eastl::reverse_iterator<tagMSG *> rbegin();
        eastl::reverse_iterator<tagMSG const *> rend() const;
        eastl::reverse_iterator<tagMSG *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const tagMSG *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const tagMSG * data() const;
        tagMSG * data();
        const tagMSG * operator[](unsigned int) const;
        tagMSG * operator[](unsigned int);
        const tagMSG * at(unsigned int) const;
        tagMSG * at(unsigned int);
        const tagMSG * front() const;
        tagMSG * front();
        const tagMSG * back() const;
        tagMSG * back();
        void push_back();
        void push_back(const tagMSG *);
        void pop_back();
        void insert(tagMSG *, unsigned int, const tagMSG *);
        tagMSG * insert(tagMSG *, const tagMSG *);
        tagMSG * erase(tagMSG *, tagMSG *);
        tagMSG * erase(tagMSG *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const tagMSG *);
    protected:
        void DoDestroyValues(tagMSG *, tagMSG *);
        void DoAssignValues(unsigned int, const tagMSG *);
        void DoInsertValues(tagMSG *, unsigned int, const tagMSG *);
        void DoInsertValue(tagMSG *, const tagMSG *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_tagMSG_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_tagMSG_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
