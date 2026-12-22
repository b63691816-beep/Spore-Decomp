#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c82b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}

namespace eastl {
    class generic_iterator_EA__Audio__Eapd__Symbol___void_
    {
    protected:
        EA::Audio::Eapd::Symbol * mIterator;  // 0x0
    public:
        generic_iterator_EA__Audio__Eapd__Symbol___void_(const eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ *);
        generic_iterator_EA__Audio__Eapd__Symbol___void_(EA::Audio::Eapd::Symbol * *);
        generic_iterator_EA__Audio__Eapd__Symbol___void_();
        EA::Audio::Eapd::Symbol * operator*();
        EA::Audio::Eapd::Symbol * operator->();
        eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ operator++(int);
        eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ * operator++();
        eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ operator--(int);
        eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ * operator--();
        EA::Audio::Eapd::Symbol * operator[](const int *);
        eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ operator+(const int *);
        eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ operator-(const int *);
        EA::Audio::Eapd::Symbol * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Audio__Eapd__Symbol___void_) == 0x4, "eastl::generic_iterator_EA__Audio__Eapd__Symbol___void_ size mismatch vs pre-release PDB");
}
