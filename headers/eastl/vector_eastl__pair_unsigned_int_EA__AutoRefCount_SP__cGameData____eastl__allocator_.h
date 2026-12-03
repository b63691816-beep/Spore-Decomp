#pragma once
namespace eastl { class allocator; }
namespace eastl { class pair_unsigned_int_EA__AutoRefCount_SP__cGameData___; }
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "eastl/VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_SP__cGameData___.h"
// Generated from App1.pdb TPI stream - type_index=0x267b8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_ : public eastl::VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_
    {
    public:
        vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_(const eastl::vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_ *);
        vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_(unsigned int, const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_(unsigned int, const eastl::allocator *);
        vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_(const eastl::allocator *);
        ~vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_();
        void swap(eastl::vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_ *);
        void assign(unsigned int, const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * begin() const;
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * begin();
        const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * end() const;
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * end();
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ const *> rbegin() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *> rbegin();
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ const *> rend() const;
        eastl::reverse_iterator<eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * data() const;
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * data();
        const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * operator[](unsigned int) const;
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * operator[](unsigned int);
        const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * at(unsigned int) const;
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * at(unsigned int);
        const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * front() const;
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * front();
        const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * back() const;
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * back();
        void push_back();
        void push_back(const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        void pop_back();
        void insert(eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *, unsigned int, const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * insert(eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *, const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * erase(eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *, eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ * erase(eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
    protected:
        void DoDestroyValues(eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *, eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        void DoAssignValues(unsigned int, const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        void DoInsertValues(eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *, unsigned int, const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
        void DoInsertValue(eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *, const eastl::pair_unsigned_int_EA__AutoRefCount_SP__cGameData___ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_) == 0x10, "eastl::vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_ size mismatch vs pre-release PDB");
}
