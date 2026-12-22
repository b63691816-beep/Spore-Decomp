#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5acc9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__ResourceMan__Key_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_(const eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_(unsigned int, const EA::ResourceMan::Key *, const eastl::sp_vector_allocator *);
        vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        void assign(EA::ResourceMan::Key *, EA::ResourceMan::Key *);
        void assign(unsigned int, const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key * begin() const;
        EA::ResourceMan::Key * begin();
        const EA::ResourceMan::Key * end() const;
        EA::ResourceMan::Key * end();
        eastl::reverse_iterator<EA::ResourceMan::Key const *> rbegin() const;
        eastl::reverse_iterator<EA::ResourceMan::Key *> rbegin();
        eastl::reverse_iterator<EA::ResourceMan::Key const *> rend() const;
        eastl::reverse_iterator<EA::ResourceMan::Key *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::ResourceMan::Key *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::ResourceMan::Key * data() const;
        EA::ResourceMan::Key * data();
        const EA::ResourceMan::Key * operator[](unsigned int) const;
        EA::ResourceMan::Key * operator[](unsigned int);
        const EA::ResourceMan::Key * at(unsigned int) const;
        EA::ResourceMan::Key * at(unsigned int);
        const EA::ResourceMan::Key * front() const;
        EA::ResourceMan::Key * front();
        const EA::ResourceMan::Key * back() const;
        EA::ResourceMan::Key * back();
        void push_back();
        void push_back(const EA::ResourceMan::Key *);
        void pop_back();
        void insert(EA::ResourceMan::Key *, unsigned int, const EA::ResourceMan::Key *);
        EA::ResourceMan::Key * insert(EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        EA::ResourceMan::Key * erase(EA::ResourceMan::Key *, EA::ResourceMan::Key *);
        EA::ResourceMan::Key * erase(EA::ResourceMan::Key *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::ResourceMan::Key *);
    protected:
        void DoDestroyValues(EA::ResourceMan::Key *, EA::ResourceMan::Key *);
        void DoAssignValues(unsigned int, const EA::ResourceMan::Key *);
        void DoInsertValues(EA::ResourceMan::Key *, unsigned int, const EA::ResourceMan::Key *);
        void DoInsertValue(EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
