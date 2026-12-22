#pragma once
#include "EA/UTFWin/InterpolationType.h"
#include "EA/UTFWin/IAnimationPath2D.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x557fa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_ *);
        vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_(unsigned int, const EA::UTFWin::IAnimationPath2D::PathVertex *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_ *);
        void assign(const EA::UTFWin::IAnimationPath2D::PathVertex *, const EA::UTFWin::IAnimationPath2D::PathVertex *);
        void assign(unsigned int, const EA::UTFWin::IAnimationPath2D::PathVertex *);
        const EA::UTFWin::IAnimationPath2D::PathVertex * begin() const;
        EA::UTFWin::IAnimationPath2D::PathVertex * begin();
        const EA::UTFWin::IAnimationPath2D::PathVertex * end() const;
        EA::UTFWin::IAnimationPath2D::PathVertex * end();
        eastl::reverse_iterator<EA::UTFWin::IAnimationPath2D::PathVertex const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::IAnimationPath2D::PathVertex *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::IAnimationPath2D::PathVertex const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::IAnimationPath2D::PathVertex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UTFWin::IAnimationPath2D::PathVertex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::UTFWin::IAnimationPath2D::PathVertex * data() const;
        EA::UTFWin::IAnimationPath2D::PathVertex * data();
        const EA::UTFWin::IAnimationPath2D::PathVertex * operator[](unsigned int) const;
        EA::UTFWin::IAnimationPath2D::PathVertex * operator[](unsigned int);
        const EA::UTFWin::IAnimationPath2D::PathVertex * at(unsigned int) const;
        EA::UTFWin::IAnimationPath2D::PathVertex * at(unsigned int);
        const EA::UTFWin::IAnimationPath2D::PathVertex * front() const;
        EA::UTFWin::IAnimationPath2D::PathVertex * front();
        const EA::UTFWin::IAnimationPath2D::PathVertex * back() const;
        EA::UTFWin::IAnimationPath2D::PathVertex * back();
        void push_back();
        void push_back(const EA::UTFWin::IAnimationPath2D::PathVertex *);
        void pop_back();
        void insert(EA::UTFWin::IAnimationPath2D::PathVertex *, unsigned int, const EA::UTFWin::IAnimationPath2D::PathVertex *);
        EA::UTFWin::IAnimationPath2D::PathVertex * insert(EA::UTFWin::IAnimationPath2D::PathVertex *, const EA::UTFWin::IAnimationPath2D::PathVertex *);
        EA::UTFWin::IAnimationPath2D::PathVertex * erase(EA::UTFWin::IAnimationPath2D::PathVertex *, EA::UTFWin::IAnimationPath2D::PathVertex *);
        EA::UTFWin::IAnimationPath2D::PathVertex * erase(EA::UTFWin::IAnimationPath2D::PathVertex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::UTFWin::IAnimationPath2D::PathVertex *);
    protected:
        void DoDestroyValues(EA::UTFWin::IAnimationPath2D::PathVertex *, EA::UTFWin::IAnimationPath2D::PathVertex *);
        void DoAssignValues(unsigned int, const EA::UTFWin::IAnimationPath2D::PathVertex *);
        void DoInsertValues(EA::UTFWin::IAnimationPath2D::PathVertex *, unsigned int, const EA::UTFWin::IAnimationPath2D::PathVertex *);
        void DoInsertValue(EA::UTFWin::IAnimationPath2D::PathVertex *, const EA::UTFWin::IAnimationPath2D::PathVertex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWin__IAnimationPath2D__PathVertex_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
