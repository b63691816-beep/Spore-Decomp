#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class fixed_vector_allocator_12_32_4_0_1_; }
#include "eastl/VectorBase_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_12_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x57ed1, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___ : public eastl::VectorBase_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___
    {
    public:
        vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___(const eastl::vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___ *);
        vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___(unsigned int, const EA::ResourceMan::Key *, const eastl::fixed_vector_allocator_12_32_4_0_1_ *);
        vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_12_32_4_0_1_ *);
        vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___(const eastl::fixed_vector_allocator_12_32_4_0_1_ *);
        ~vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___();
        void swap(eastl::vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___ *);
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
        void insert(EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *);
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

    static_assert(sizeof(vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___) == 0x14, "eastl::vector_EA__ResourceMan__Key_eastl__fixed_vector_allocator_12_32_4_0_1___ size mismatch vs pre-release PDB");
}
