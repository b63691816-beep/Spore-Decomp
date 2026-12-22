#pragma once
namespace EA { namespace XHTML { namespace Layout { class TableRow; }}}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x52dbe, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_(const eastl::vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_ *);
        vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_(unsigned int, EA::XHTML::Layout::TableRow * *, const eastl::sp_vector_allocator *);
        vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::XHTML::Layout::TableRow * *);
        EA::XHTML::Layout::TableRow * * begin();
        EA::XHTML::Layout::TableRow * * begin() const;
        EA::XHTML::Layout::TableRow * * end();
        EA::XHTML::Layout::TableRow * * end() const;
        eastl::reverse_iterator<EA::XHTML::Layout::TableRow * const *> rbegin() const;
        eastl::reverse_iterator<EA::XHTML::Layout::TableRow * *> rbegin();
        eastl::reverse_iterator<EA::XHTML::Layout::TableRow * const *> rend() const;
        eastl::reverse_iterator<EA::XHTML::Layout::TableRow * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::XHTML::Layout::TableRow * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::XHTML::Layout::TableRow * * data();
        EA::XHTML::Layout::TableRow * * data() const;
        EA::XHTML::Layout::TableRow * * operator[](unsigned int);
        EA::XHTML::Layout::TableRow * * operator[](unsigned int) const;
        EA::XHTML::Layout::TableRow * * at(unsigned int);
        EA::XHTML::Layout::TableRow * * at(unsigned int) const;
        EA::XHTML::Layout::TableRow * * front();
        EA::XHTML::Layout::TableRow * * front() const;
        EA::XHTML::Layout::TableRow * * back();
        EA::XHTML::Layout::TableRow * * back() const;
        void push_back();
        void push_back(EA::XHTML::Layout::TableRow * *);
        void pop_back();
        void insert(EA::XHTML::Layout::TableRow * *, unsigned int, EA::XHTML::Layout::TableRow * *);
        EA::XHTML::Layout::TableRow * * insert(EA::XHTML::Layout::TableRow * *, EA::XHTML::Layout::TableRow * *);
        EA::XHTML::Layout::TableRow * * erase(EA::XHTML::Layout::TableRow * *, EA::XHTML::Layout::TableRow * *);
        EA::XHTML::Layout::TableRow * * erase(EA::XHTML::Layout::TableRow * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::XHTML::Layout::TableRow * *);
    protected:
        void DoDestroyValues(EA::XHTML::Layout::TableRow * *, EA::XHTML::Layout::TableRow * *);
        void DoAssignValues(unsigned int, EA::XHTML::Layout::TableRow * *);
        void DoInsertValues(EA::XHTML::Layout::TableRow * *, unsigned int, EA::XHTML::Layout::TableRow * *);
        void DoInsertValue(EA::XHTML::Layout::TableRow * *, EA::XHTML::Layout::TableRow * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
