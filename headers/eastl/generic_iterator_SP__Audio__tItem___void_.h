#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c1ad, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class tItem;
    }
}

namespace eastl {
    class generic_iterator_SP__Audio__tItem___void_
    {
    protected:
        SP::Audio::tItem * mIterator;  // 0x0
    public:
        generic_iterator_SP__Audio__tItem___void_(const eastl::generic_iterator_SP__Audio__tItem___void_ *);
        generic_iterator_SP__Audio__tItem___void_(SP::Audio::tItem * *);
        generic_iterator_SP__Audio__tItem___void_();
        SP::Audio::tItem * operator*();
        SP::Audio::tItem * operator->();
        eastl::generic_iterator_SP__Audio__tItem___void_ operator++(int);
        eastl::generic_iterator_SP__Audio__tItem___void_ * operator++();
        eastl::generic_iterator_SP__Audio__tItem___void_ operator--(int);
        eastl::generic_iterator_SP__Audio__tItem___void_ * operator--();
        SP::Audio::tItem * operator[](const int *);
        eastl::generic_iterator_SP__Audio__tItem___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__Audio__tItem___void_ operator+(const int *);
        eastl::generic_iterator_SP__Audio__tItem___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__Audio__tItem___void_ operator-(const int *);
        SP::Audio::tItem * * base();
    };

    static_assert(sizeof(generic_iterator_SP__Audio__tItem___void_) == 0x4, "eastl::generic_iterator_SP__Audio__tItem___void_ size mismatch vs pre-release PDB");
}
