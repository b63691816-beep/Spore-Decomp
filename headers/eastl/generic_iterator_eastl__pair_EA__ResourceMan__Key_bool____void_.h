#pragma once
namespace eastl { class pair_EA__ResourceMan__Key_bool_; }
#include "eastl/pair_EA__ResourceMan__Key_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x187df, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_
    {
    protected:
        eastl::pair_EA__ResourceMan__Key_bool_ * mIterator;  // 0x0
    public:
        generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_(const eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ *);
        generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_(eastl::pair_EA__ResourceMan__Key_bool_ * *);
        generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_();
        eastl::pair_EA__ResourceMan__Key_bool_ * operator*();
        eastl::pair_EA__ResourceMan__Key_bool_ * operator->();
        eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ operator++(int);
        eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ * operator++();
        eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ operator--(int);
        eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ * operator--();
        eastl::pair_EA__ResourceMan__Key_bool_ * operator[](const int *);
        eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ * operator+=(const int *);
        eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ operator+(const int *);
        eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ * operator-=(const int *);
        eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ operator-(const int *);
        eastl::pair_EA__ResourceMan__Key_bool_ * * base();
    };

    static_assert(sizeof(generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_) == 0x4, "eastl::generic_iterator_eastl__pair_EA__ResourceMan__Key_bool____void_ size mismatch vs pre-release PDB");
}
