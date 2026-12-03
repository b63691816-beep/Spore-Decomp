#pragma once
#include "EA/UTFWin/InterpolationType.h"
#include "EA/UTFWin/IAnimationPath2D.h"
// Generated from App1.pdb TPI stream - type_index=0x55776, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_
    {
    protected:
        EA::UTFWin::IAnimationPath2D::PathVertex * mIterator;  // 0x0
    public:
        generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_(const eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ *);
        generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_(EA::UTFWin::IAnimationPath2D::PathVertex * *);
        generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_();
        EA::UTFWin::IAnimationPath2D::PathVertex * operator*();
        EA::UTFWin::IAnimationPath2D::PathVertex * operator->();
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ operator++(int);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ * operator++();
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ operator--(int);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ * operator--();
        EA::UTFWin::IAnimationPath2D::PathVertex * operator[](const int *);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ operator+(const int *);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ operator-(const int *);
        EA::UTFWin::IAnimationPath2D::PathVertex * * base();
    };

    static_assert(sizeof(generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_) == 0x4, "eastl::generic_iterator_EA__UTFWin__IAnimationPath2D__PathVertex___void_ size mismatch vs pre-release PDB");
}
