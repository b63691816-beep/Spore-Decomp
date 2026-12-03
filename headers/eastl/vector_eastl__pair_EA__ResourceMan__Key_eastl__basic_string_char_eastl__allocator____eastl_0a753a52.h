#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___; }
#include "eastl/VectorBase_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____e_0a2a227c.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___.h"
// Generated from App1.pdb TPI stream - type_index=0x4faff, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_ : public eastl::VectorBase_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_
    {
    public:
        vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_(const eastl::vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_ *);
        vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_(unsigned int, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, const eastl::allocator *);
        vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_();
        void swap(eastl::vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * begin() const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * begin();
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * end() const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * end();
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *> rbegin();
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * data() const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * data();
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * operator[](unsigned int) const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * operator[](unsigned int);
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * at(unsigned int) const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * at(unsigned int);
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * front() const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * front();
        const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * back() const;
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * back();
        void push_back();
        void push_back(const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        void pop_back();
        void insert(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, unsigned int, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * insert(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * erase(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ * erase(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
    protected:
        void DoDestroyValues(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        void DoAssignValues(unsigned int, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        void DoInsertValues(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, unsigned int, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
        void DoInsertValue(eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *, const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator___ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_EA__ResourceMan__Key_eastl__basic_string_char_eastl__allocator____eastl__allocator_ size mismatch vs pre-release PDB");
}
