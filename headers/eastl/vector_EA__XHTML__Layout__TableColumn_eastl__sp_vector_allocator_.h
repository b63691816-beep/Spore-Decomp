#pragma once
namespace EA { namespace XHTML { namespace Layout { class TableColumn; }}}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x52d7e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_(const eastl::vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_ *);
        vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_(unsigned int, const EA::XHTML::Layout::TableColumn *, const eastl::sp_vector_allocator *);
        vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::XHTML::Layout::TableColumn *);
        const EA::XHTML::Layout::TableColumn * begin() const;
        EA::XHTML::Layout::TableColumn * begin();
        const EA::XHTML::Layout::TableColumn * end() const;
        EA::XHTML::Layout::TableColumn * end();
        eastl::reverse_iterator<EA::XHTML::Layout::TableColumn const *> rbegin() const;
        eastl::reverse_iterator<EA::XHTML::Layout::TableColumn *> rbegin();
        eastl::reverse_iterator<EA::XHTML::Layout::TableColumn const *> rend() const;
        eastl::reverse_iterator<EA::XHTML::Layout::TableColumn *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::XHTML::Layout::TableColumn *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::XHTML::Layout::TableColumn * data() const;
        EA::XHTML::Layout::TableColumn * data();
        const EA::XHTML::Layout::TableColumn * operator[](unsigned int) const;
        EA::XHTML::Layout::TableColumn * operator[](unsigned int);
        const EA::XHTML::Layout::TableColumn * at(unsigned int) const;
        EA::XHTML::Layout::TableColumn * at(unsigned int);
        const EA::XHTML::Layout::TableColumn * front() const;
        EA::XHTML::Layout::TableColumn * front();
        const EA::XHTML::Layout::TableColumn * back() const;
        EA::XHTML::Layout::TableColumn * back();
        void push_back();
        void push_back(const EA::XHTML::Layout::TableColumn *);
        void pop_back();
        void insert(EA::XHTML::Layout::TableColumn *, unsigned int, const EA::XHTML::Layout::TableColumn *);
        EA::XHTML::Layout::TableColumn * insert(EA::XHTML::Layout::TableColumn *, const EA::XHTML::Layout::TableColumn *);
        EA::XHTML::Layout::TableColumn * erase(EA::XHTML::Layout::TableColumn *, EA::XHTML::Layout::TableColumn *);
        EA::XHTML::Layout::TableColumn * erase(EA::XHTML::Layout::TableColumn *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::XHTML::Layout::TableColumn *);
    protected:
        void DoDestroyValues(EA::XHTML::Layout::TableColumn *, EA::XHTML::Layout::TableColumn *);
        void DoAssignValues(unsigned int, const EA::XHTML::Layout::TableColumn *);
        void DoInsertValues(EA::XHTML::Layout::TableColumn *, unsigned int, const EA::XHTML::Layout::TableColumn *);
        void DoInsertValue(EA::XHTML::Layout::TableColumn *, const EA::XHTML::Layout::TableColumn *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
