#pragma once
namespace EA { namespace XHTML { namespace Layout { class TableCell; }}}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x52e4f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_(const eastl::vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_ *);
        vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_(unsigned int, EA::XHTML::Layout::TableCell * *, const eastl::sp_vector_allocator *);
        vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::XHTML::Layout::TableCell * *);
        EA::XHTML::Layout::TableCell * * begin();
        EA::XHTML::Layout::TableCell * * begin() const;
        EA::XHTML::Layout::TableCell * * end();
        EA::XHTML::Layout::TableCell * * end() const;
        eastl::reverse_iterator<EA::XHTML::Layout::TableCell * const *> rbegin() const;
        eastl::reverse_iterator<EA::XHTML::Layout::TableCell * *> rbegin();
        eastl::reverse_iterator<EA::XHTML::Layout::TableCell * const *> rend() const;
        eastl::reverse_iterator<EA::XHTML::Layout::TableCell * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::XHTML::Layout::TableCell * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::XHTML::Layout::TableCell * * data();
        EA::XHTML::Layout::TableCell * * data() const;
        EA::XHTML::Layout::TableCell * * operator[](unsigned int);
        EA::XHTML::Layout::TableCell * * operator[](unsigned int) const;
        EA::XHTML::Layout::TableCell * * at(unsigned int);
        EA::XHTML::Layout::TableCell * * at(unsigned int) const;
        EA::XHTML::Layout::TableCell * * front();
        EA::XHTML::Layout::TableCell * * front() const;
        EA::XHTML::Layout::TableCell * * back();
        EA::XHTML::Layout::TableCell * * back() const;
        void push_back();
        void push_back(EA::XHTML::Layout::TableCell * *);
        void pop_back();
        void insert(EA::XHTML::Layout::TableCell * *, unsigned int, EA::XHTML::Layout::TableCell * *);
        EA::XHTML::Layout::TableCell * * insert(EA::XHTML::Layout::TableCell * *, EA::XHTML::Layout::TableCell * *);
        EA::XHTML::Layout::TableCell * * erase(EA::XHTML::Layout::TableCell * *, EA::XHTML::Layout::TableCell * *);
        EA::XHTML::Layout::TableCell * * erase(EA::XHTML::Layout::TableCell * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::XHTML::Layout::TableCell * *);
    protected:
        void DoDestroyValues(EA::XHTML::Layout::TableCell * *, EA::XHTML::Layout::TableCell * *);
        void DoAssignValues(unsigned int, EA::XHTML::Layout::TableCell * *);
        void DoInsertValues(EA::XHTML::Layout::TableCell * *, unsigned int, EA::XHTML::Layout::TableCell * *);
        void DoInsertValue(EA::XHTML::Layout::TableCell * *, EA::XHTML::Layout::TableCell * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
