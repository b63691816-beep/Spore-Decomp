#pragma once
#include "EA/UTFWin/InterpolationType.h"
#include "EA/UTFWin/IAnimationPath2D.h"
// Generated from App1.pdb TPI stream - type_index=0x5578f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_
    {
    protected:
        const EA::UTFWin::IAnimationPath2D::PathVertex * mIterator;  // 0x0
    public:
        generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_(const eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ *);
        generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_(const EA::UTFWin::IAnimationPath2D::PathVertex * *);
        generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_();
        const EA::UTFWin::IAnimationPath2D::PathVertex * operator*();
        const EA::UTFWin::IAnimationPath2D::PathVertex * operator->();
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ operator++(int);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ * operator++();
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ operator--(int);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ * operator--();
        const EA::UTFWin::IAnimationPath2D::PathVertex * operator[](const int *);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ operator+(const int *);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ operator-(const int *);
        const EA::UTFWin::IAnimationPath2D::PathVertex * * base();
    };

    static_assert(sizeof(generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_) == 0x4, "eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex_const___void_ size mismatch vs pre-release PDB");
}
