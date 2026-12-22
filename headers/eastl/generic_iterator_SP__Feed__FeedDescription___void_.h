#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e798, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class FeedDescription;
    }
}

namespace eastl {
    class generic_iterator_SP__Feed__FeedDescription___void_
    {
    protected:
        SP::Feed::FeedDescription * mIterator;  // 0x0
    public:
        generic_iterator_SP__Feed__FeedDescription___void_(const eastl::generic_iterator_SP__Feed__FeedDescription___void_ *);
        generic_iterator_SP__Feed__FeedDescription___void_(SP::Feed::FeedDescription * *);
        generic_iterator_SP__Feed__FeedDescription___void_();
        SP::Feed::FeedDescription * operator*();
        SP::Feed::FeedDescription * operator->();
        eastl::generic_iterator_SP__Feed__FeedDescription___void_ operator++(int);
        eastl::generic_iterator_SP__Feed__FeedDescription___void_ * operator++();
        eastl::generic_iterator_SP__Feed__FeedDescription___void_ operator--(int);
        eastl::generic_iterator_SP__Feed__FeedDescription___void_ * operator--();
        SP::Feed::FeedDescription * operator[](const int *);
        eastl::generic_iterator_SP__Feed__FeedDescription___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__Feed__FeedDescription___void_ operator+(const int *);
        eastl::generic_iterator_SP__Feed__FeedDescription___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__Feed__FeedDescription___void_ operator-(const int *);
        SP::Feed::FeedDescription * * base();
    };

    static_assert(sizeof(generic_iterator_SP__Feed__FeedDescription___void_) == 0x4, "eastl::generic_iterator_SP__Feed__FeedDescription___void_ size mismatch vs pre-release PDB");
}
