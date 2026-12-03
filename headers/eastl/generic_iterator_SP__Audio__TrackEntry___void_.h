#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c1de, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class TrackEntry;
    }
}

namespace eastl {
    class generic_iterator_SP__Audio__TrackEntry___void_
    {
    protected:
        SP::Audio::TrackEntry * mIterator;  // 0x0
    public:
        generic_iterator_SP__Audio__TrackEntry___void_(const eastl::generic_iterator_SP__Audio__TrackEntry___void_ *);
        generic_iterator_SP__Audio__TrackEntry___void_(SP::Audio::TrackEntry * *);
        generic_iterator_SP__Audio__TrackEntry___void_();
        SP::Audio::TrackEntry * operator*();
        SP::Audio::TrackEntry * operator->();
        eastl::generic_iterator_SP__Audio__TrackEntry___void_ operator++(int);
        eastl::generic_iterator_SP__Audio__TrackEntry___void_ * operator++();
        eastl::generic_iterator_SP__Audio__TrackEntry___void_ operator--(int);
        eastl::generic_iterator_SP__Audio__TrackEntry___void_ * operator--();
        SP::Audio::TrackEntry * operator[](const int *);
        eastl::generic_iterator_SP__Audio__TrackEntry___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__Audio__TrackEntry___void_ operator+(const int *);
        eastl::generic_iterator_SP__Audio__TrackEntry___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__Audio__TrackEntry___void_ operator-(const int *);
        SP::Audio::TrackEntry * * base();
    };

    static_assert(sizeof(generic_iterator_SP__Audio__TrackEntry___void_) == 0x4, "eastl::generic_iterator_SP__Audio__TrackEntry___void_ size mismatch vs pre-release PDB");
}
