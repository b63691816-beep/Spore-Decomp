#pragma once
namespace eastl { class pair_unsigned_int_SP__cSPEditorHandleDeform___; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_.h"
#include "eastl/pair_unsigned_int_SP__cSPEditorHandleDeform___.h"
// Generated from App1.pdb TPI stream - type_index=0x17db9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_ : public eastl::VectorBase_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_
    {
    public:
        vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_(const eastl::vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_ *);
        vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_(unsigned int, const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *, const eastl::sp_vector_allocator *);
        vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_();
        void swap(eastl::vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * begin() const;
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * begin();
        const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * end() const;
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * data() const;
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * data();
        const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * operator[](unsigned int);
        const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * at(unsigned int) const;
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * at(unsigned int);
        const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * front() const;
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * front();
        const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * back() const;
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *, unsigned int, const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * insert(eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *, const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * erase(eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *, eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ * erase(eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *, eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        void DoInsertValues(eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *, unsigned int, const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
        void DoInsertValue(eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *, const eastl::pair_unsigned_int_SP__cSPEditorHandleDeform___ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_) == 0x10, "eastl::vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
