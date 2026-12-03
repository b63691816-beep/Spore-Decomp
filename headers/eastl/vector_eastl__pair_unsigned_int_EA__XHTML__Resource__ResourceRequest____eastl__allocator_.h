#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___; }
#include "eastl/VectorBase_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_.h"
#include "eastl/pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___.h"
// Generated from App1.pdb TPI stream - type_index=0x3d38d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_ : public eastl::VectorBase_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_
    {
    public:
        vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_(const eastl::vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_ *);
        vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_(unsigned int, const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_();
        void swap(eastl::vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * begin() const;
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * begin();
        const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * end() const;
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * data() const;
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * data();
        const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * operator[](unsigned int);
        const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * at(unsigned int) const;
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * at(unsigned int);
        const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * front() const;
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * front();
        const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * back() const;
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *, unsigned int, const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * insert(eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *, const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * erase(eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *, eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ * erase(eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *, eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        void DoInsertValues(eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *, unsigned int, const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
        void DoInsertValue(eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *, const eastl::pair_unsigned_int_EA__XHTML__Resource__ResourceRequest___ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_unsigned_int_EA__XHTML__Resource__ResourceRequest____eastl__allocator_ size mismatch vs pre-release PDB");
}
