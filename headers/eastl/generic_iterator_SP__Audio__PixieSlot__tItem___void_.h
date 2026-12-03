#pragma once
#include "SP/Audio/PixieSlot_tItem.h"
// Generated from App1.pdb TPI stream - type_index=0x5c079, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__Audio__PixieSlot__tItem___void_
    {
    protected:
        SP::Audio::PixieSlot_tItem * mIterator;  // 0x0
    public:
        generic_iterator_SP__Audio__PixieSlot__tItem___void_(const eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ *);
        generic_iterator_SP__Audio__PixieSlot__tItem___void_(SP::Audio::PixieSlot_tItem * *);
        generic_iterator_SP__Audio__PixieSlot__tItem___void_();
        SP::Audio::PixieSlot_tItem * operator*();
        SP::Audio::PixieSlot_tItem * operator->();
        eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ operator++(int);
        eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ * operator++();
        eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ operator--(int);
        eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ * operator--();
        SP::Audio::PixieSlot_tItem * operator[](const int *);
        eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ operator+(const int *);
        eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ operator-(const int *);
        SP::Audio::PixieSlot_tItem * * base();
    };

    static_assert(sizeof(generic_iterator_SP__Audio__PixieSlot__tItem___void_) == 0x4, "eastl::generic_iterator_SP__Audio__PixieSlot__tItem___void_ size mismatch vs pre-release PDB");
}
