#pragma once
namespace EA { class Point2DT_float_; }
namespace eastl { class sp_vector_allocator; }
#include "EA/Point2DT_float_.h"
#include "eastl/VectorBase_EA__Point2DT_float__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b13e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Point2DT_float__eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Point2DT_float__eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Point2DT_float__eastl__sp_vector_allocator_(const eastl::vector_EA__Point2DT_float__eastl__sp_vector_allocator_ *);
        vector_EA__Point2DT_float__eastl__sp_vector_allocator_(unsigned int, const EA::Point2DT_float_ *, const eastl::sp_vector_allocator *);
        vector_EA__Point2DT_float__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Point2DT_float__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Point2DT_float__eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Point2DT_float__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Point2DT_float_ *);
        const EA::Point2DT_float_ * begin() const;
        EA::Point2DT_float_ * begin();
        const EA::Point2DT_float_ * end() const;
        EA::Point2DT_float_ * end();
        eastl::reverse_iterator<EA::Point2DT_float_ const *> rbegin() const;
        eastl::reverse_iterator<EA::Point2DT_float_ *> rbegin();
        eastl::reverse_iterator<EA::Point2DT_float_ const *> rend() const;
        eastl::reverse_iterator<EA::Point2DT_float_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Point2DT_float_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Point2DT_float_ * data() const;
        EA::Point2DT_float_ * data();
        const EA::Point2DT_float_ * operator[](unsigned int) const;
        EA::Point2DT_float_ * operator[](unsigned int);
        const EA::Point2DT_float_ * at(unsigned int) const;
        EA::Point2DT_float_ * at(unsigned int);
        const EA::Point2DT_float_ * front() const;
        EA::Point2DT_float_ * front();
        const EA::Point2DT_float_ * back() const;
        EA::Point2DT_float_ * back();
        void push_back();
        void push_back(const EA::Point2DT_float_ *);
        void pop_back();
        void insert(EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *);
        EA::Point2DT_float_ * insert(EA::Point2DT_float_ *, const EA::Point2DT_float_ *);
        EA::Point2DT_float_ * erase(EA::Point2DT_float_ *, EA::Point2DT_float_ *);
        EA::Point2DT_float_ * erase(EA::Point2DT_float_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Point2DT_float_ *);
    protected:
        void DoDestroyValues(EA::Point2DT_float_ *, EA::Point2DT_float_ *);
        void DoAssignValues(unsigned int, const EA::Point2DT_float_ *);
        void DoInsertValues(EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *);
        void DoInsertValue(EA::Point2DT_float_ *, const EA::Point2DT_float_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Point2DT_float__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Point2DT_float__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
