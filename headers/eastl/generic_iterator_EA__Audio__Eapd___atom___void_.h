#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c018, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _atom;
        }
    }
}

namespace eastl {
    class generic_iterator_EA__Audio__Eapd___atom___void_
    {
    protected:
        EA::Audio::Eapd::_atom * mIterator;  // 0x0
    public:
        generic_iterator_EA__Audio__Eapd___atom___void_(const eastl::generic_iterator_EA__Audio__Eapd___atom___void_ *);
        generic_iterator_EA__Audio__Eapd___atom___void_(EA::Audio::Eapd::_atom * *);
        generic_iterator_EA__Audio__Eapd___atom___void_();
        EA::Audio::Eapd::_atom * operator*();
        EA::Audio::Eapd::_atom * operator->();
        eastl::generic_iterator_EA__Audio__Eapd___atom___void_ operator++(int);
        eastl::generic_iterator_EA__Audio__Eapd___atom___void_ * operator++();
        eastl::generic_iterator_EA__Audio__Eapd___atom___void_ operator--(int);
        eastl::generic_iterator_EA__Audio__Eapd___atom___void_ * operator--();
        EA::Audio::Eapd::_atom * operator[](const int *);
        eastl::generic_iterator_EA__Audio__Eapd___atom___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Audio__Eapd___atom___void_ operator+(const int *);
        eastl::generic_iterator_EA__Audio__Eapd___atom___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Audio__Eapd___atom___void_ operator-(const int *);
        EA::Audio::Eapd::_atom * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Audio__Eapd___atom___void_) == 0x4, "eastl::generic_iterator_EA__Audio__Eapd___atom___void_ size mismatch vs pre-release PDB");
}
