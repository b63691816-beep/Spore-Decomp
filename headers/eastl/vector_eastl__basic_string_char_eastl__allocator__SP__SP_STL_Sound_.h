#pragma once
namespace SP { class SP_STL_Sound; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c2ee, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ : public eastl::VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_
    {
    public:
        vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_(const eastl::vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ *);
        vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_(unsigned int, const eastl::basic_string_char_eastl__allocator_ *, const SP::SP_STL_Sound *);
        vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_();
        void swap(eastl::vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ *);
        void assign(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        const eastl::basic_string_char_eastl__allocator_ * begin() const;
        eastl::basic_string_char_eastl__allocator_ * begin();
        const eastl::basic_string_char_eastl__allocator_ * end() const;
        eastl::basic_string_char_eastl__allocator_ * end();
        eastl::reverse_iterator<eastl::basic_string_char_eastl__allocator_ const *> rbegin() const;
        eastl::reverse_iterator<eastl::basic_string_char_eastl__allocator_ *> rbegin();
        eastl::reverse_iterator<eastl::basic_string_char_eastl__allocator_ const *> rend() const;
        eastl::reverse_iterator<eastl::basic_string_char_eastl__allocator_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::basic_string_char_eastl__allocator_ * data() const;
        eastl::basic_string_char_eastl__allocator_ * data();
        const eastl::basic_string_char_eastl__allocator_ * operator[](unsigned int) const;
        eastl::basic_string_char_eastl__allocator_ * operator[](unsigned int);
        const eastl::basic_string_char_eastl__allocator_ * at(unsigned int) const;
        eastl::basic_string_char_eastl__allocator_ * at(unsigned int);
        const eastl::basic_string_char_eastl__allocator_ * front() const;
        eastl::basic_string_char_eastl__allocator_ * front();
        const eastl::basic_string_char_eastl__allocator_ * back() const;
        eastl::basic_string_char_eastl__allocator_ * back();
        void push_back();
        void push_back(const eastl::basic_string_char_eastl__allocator_ *);
        void pop_back();
        void insert(eastl::basic_string_char_eastl__allocator_ *, unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::basic_string_char_eastl__allocator_ * insert(eastl::basic_string_char_eastl__allocator_ *, const eastl::basic_string_char_eastl__allocator_ *);
        eastl::basic_string_char_eastl__allocator_ * erase(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
        eastl::basic_string_char_eastl__allocator_ * erase(eastl::basic_string_char_eastl__allocator_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::basic_string_char_eastl__allocator_ *);
    protected:
        void DoDestroyValues(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
        void DoAssignValues(unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void DoInsertValues(eastl::basic_string_char_eastl__allocator_ *, unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void DoInsertValue(eastl::basic_string_char_eastl__allocator_ *, const eastl::basic_string_char_eastl__allocator_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_) == 0x10, "eastl::vector_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}
