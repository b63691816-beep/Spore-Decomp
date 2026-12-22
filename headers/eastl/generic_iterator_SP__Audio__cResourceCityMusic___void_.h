#pragma once
// Generated from App1.pdb TPI stream - type_index=0x96be, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cResourceCityMusic;
    }
}

namespace eastl {
    class generic_iterator_SP__Audio__cResourceCityMusic___void_
    {
    protected:
        SP::Audio::cResourceCityMusic * mIterator;  // 0x0
    public:
        generic_iterator_SP__Audio__cResourceCityMusic___void_(const eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ *);
        generic_iterator_SP__Audio__cResourceCityMusic___void_(SP::Audio::cResourceCityMusic * *);
        generic_iterator_SP__Audio__cResourceCityMusic___void_();
        SP::Audio::cResourceCityMusic * operator*();
        SP::Audio::cResourceCityMusic * operator->();
        eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ operator++(int);
        eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ * operator++();
        eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ operator--(int);
        eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ * operator--();
        SP::Audio::cResourceCityMusic * operator[](const int *);
        eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ operator+(const int *);
        eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ operator-(const int *);
        SP::Audio::cResourceCityMusic * * base();
    };

    static_assert(sizeof(generic_iterator_SP__Audio__cResourceCityMusic___void_) == 0x4, "eastl::generic_iterator_SP__Audio__cResourceCityMusic___void_ size mismatch vs pre-release PDB");
}
