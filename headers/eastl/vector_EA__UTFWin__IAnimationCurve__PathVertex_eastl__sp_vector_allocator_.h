#pragma once
#include "EA/UTFWin/InterpolationType.h"
#include "EA/UTFWin/IAnimationCurve.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x55737, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_ *);
        vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_(unsigned int, const EA::UTFWin::IAnimationCurve::PathVertex *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_ *);
        void assign(const EA::UTFWin::IAnimationCurve::PathVertex *, const EA::UTFWin::IAnimationCurve::PathVertex *);
        void assign(unsigned int, const EA::UTFWin::IAnimationCurve::PathVertex *);
        const EA::UTFWin::IAnimationCurve::PathVertex * begin() const;
        EA::UTFWin::IAnimationCurve::PathVertex * begin();
        const EA::UTFWin::IAnimationCurve::PathVertex * end() const;
        EA::UTFWin::IAnimationCurve::PathVertex * end();
        eastl::reverse_iterator<EA::UTFWin::IAnimationCurve::PathVertex const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::IAnimationCurve::PathVertex *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::IAnimationCurve::PathVertex const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::IAnimationCurve::PathVertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UTFWin::IAnimationCurve::PathVertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::UTFWin::IAnimationCurve::PathVertex * data() const;
        EA::UTFWin::IAnimationCurve::PathVertex * data();
        const EA::UTFWin::IAnimationCurve::PathVertex * operator[](unsigned int) const;
        EA::UTFWin::IAnimationCurve::PathVertex * operator[](unsigned int);
        const EA::UTFWin::IAnimationCurve::PathVertex * at(unsigned int) const;
        EA::UTFWin::IAnimationCurve::PathVertex * at(unsigned int);
        const EA::UTFWin::IAnimationCurve::PathVertex * front() const;
        EA::UTFWin::IAnimationCurve::PathVertex * front();
        const EA::UTFWin::IAnimationCurve::PathVertex * back() const;
        EA::UTFWin::IAnimationCurve::PathVertex * back();
        void push_back();
        void push_back(const EA::UTFWin::IAnimationCurve::PathVertex *);
        void pop_back();
        void insert(EA::UTFWin::IAnimationCurve::PathVertex *, unsigned int, const EA::UTFWin::IAnimationCurve::PathVertex *);
        EA::UTFWin::IAnimationCurve::PathVertex * insert(EA::UTFWin::IAnimationCurve::PathVertex *, const EA::UTFWin::IAnimationCurve::PathVertex *);
        EA::UTFWin::IAnimationCurve::PathVertex * erase(EA::UTFWin::IAnimationCurve::PathVertex *, EA::UTFWin::IAnimationCurve::PathVertex *);
        EA::UTFWin::IAnimationCurve::PathVertex * erase(EA::UTFWin::IAnimationCurve::PathVertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::UTFWin::IAnimationCurve::PathVertex *);
    protected:
        void DoDestroyValues(EA::UTFWin::IAnimationCurve::PathVertex *, EA::UTFWin::IAnimationCurve::PathVertex *);
        void DoAssignValues(unsigned int, const EA::UTFWin::IAnimationCurve::PathVertex *);
        void DoInsertValues(EA::UTFWin::IAnimationCurve::PathVertex *, unsigned int, const EA::UTFWin::IAnimationCurve::PathVertex *);
        void DoInsertValue(EA::UTFWin::IAnimationCurve::PathVertex *, const EA::UTFWin::IAnimationCurve::PathVertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWin__IAnimationCurve__PathVertex_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
