#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___; }
#include "eastl/VectorBase_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__1b323ad2.h"
#include "eastl/pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x3f36a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_ : public eastl::VectorBase_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_
    {
    public:
        vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_(const eastl::vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_ *);
        vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_(unsigned int, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_();
        void swap(eastl::vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * begin() const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * begin();
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * end() const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * data() const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * data();
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * operator[](unsigned int);
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * at(unsigned int) const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * at(unsigned int);
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * front() const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * front();
        const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * back() const;
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, unsigned int, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * insert(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * erase(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ * erase(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        void DoInsertValues(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, unsigned int, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
        void DoInsertValue(eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *, const eastl::pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const___ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_unsigned_int_SP__Traits__IClassifierFactoryFunction_const____eastl__allocator_ size mismatch vs pre-release PDB");
}
