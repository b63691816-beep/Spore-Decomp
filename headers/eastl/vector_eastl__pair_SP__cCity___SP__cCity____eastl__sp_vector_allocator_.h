#pragma once
namespace eastl { class pair_SP__cCity___SP__cCity___; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_.h"
#include "eastl/pair_SP__cCity___SP__cCity___.h"
// Generated from App1.pdb TPI stream - type_index=0x4eab, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_ : public eastl::VectorBase_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_
    {
    public:
        vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_(const eastl::vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_ *);
        vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_(unsigned int, const eastl::pair_SP__cCity___SP__cCity___ *, const eastl::sp_vector_allocator *);
        vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_();
        void swap(eastl::vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const eastl::pair_SP__cCity___SP__cCity___ *);
        const eastl::pair_SP__cCity___SP__cCity___ * begin() const;
        eastl::pair_SP__cCity___SP__cCity___ * begin();
        const eastl::pair_SP__cCity___SP__cCity___ * end() const;
        eastl::pair_SP__cCity___SP__cCity___ * end();
        eastl::reverse_iterator<eastl::pair_SP__cCity___SP__cCity___ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_SP__cCity___SP__cCity___ *> rbegin();
        eastl::reverse_iterator<eastl::pair_SP__cCity___SP__cCity___ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_SP__cCity___SP__cCity___ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_SP__cCity___SP__cCity___ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_SP__cCity___SP__cCity___ * data() const;
        eastl::pair_SP__cCity___SP__cCity___ * data();
        const eastl::pair_SP__cCity___SP__cCity___ * operator[](unsigned int) const;
        eastl::pair_SP__cCity___SP__cCity___ * operator[](unsigned int);
        const eastl::pair_SP__cCity___SP__cCity___ * at(unsigned int) const;
        eastl::pair_SP__cCity___SP__cCity___ * at(unsigned int);
        const eastl::pair_SP__cCity___SP__cCity___ * front() const;
        eastl::pair_SP__cCity___SP__cCity___ * front();
        const eastl::pair_SP__cCity___SP__cCity___ * back() const;
        eastl::pair_SP__cCity___SP__cCity___ * back();
        void push_back();
        void push_back(const eastl::pair_SP__cCity___SP__cCity___ *);
        void pop_back();
        void insert(eastl::pair_SP__cCity___SP__cCity___ *, unsigned int, const eastl::pair_SP__cCity___SP__cCity___ *);
        eastl::pair_SP__cCity___SP__cCity___ * insert(eastl::pair_SP__cCity___SP__cCity___ *, const eastl::pair_SP__cCity___SP__cCity___ *);
        eastl::pair_SP__cCity___SP__cCity___ * erase(eastl::pair_SP__cCity___SP__cCity___ *, eastl::pair_SP__cCity___SP__cCity___ *);
        eastl::pair_SP__cCity___SP__cCity___ * erase(eastl::pair_SP__cCity___SP__cCity___ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_SP__cCity___SP__cCity___ *);
    protected:
        void DoDestroyValues(eastl::pair_SP__cCity___SP__cCity___ *, eastl::pair_SP__cCity___SP__cCity___ *);
        void DoAssignValues(unsigned int, const eastl::pair_SP__cCity___SP__cCity___ *);
        void DoInsertValues(eastl::pair_SP__cCity___SP__cCity___ *, unsigned int, const eastl::pair_SP__cCity___SP__cCity___ *);
        void DoInsertValue(eastl::pair_SP__cCity___SP__cCity___ *, const eastl::pair_SP__cCity___SP__cCity___ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_) == 0x10, "eastl::vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
