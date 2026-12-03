#pragma once
namespace SP { namespace Feed { class FeedDescription; }}
namespace eastl { class reverse_iterator_SP__Feed__FeedDescription___; }
#include "eastl/reverse_iterator_SP__Feed__FeedDescription___.h"
// Generated from App1.pdb TPI stream - type_index=0x3e7b4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_
    {
    protected:
        eastl::reverse_iterator_SP__Feed__FeedDescription___ mIterator;  // 0x0
    public:
        generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_(const eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ *);
        generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_(const eastl::reverse_iterator_SP__Feed__FeedDescription___ *);
        generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_();
        SP::Feed::FeedDescription * operator*();
        SP::Feed::FeedDescription * operator->();
        eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ operator++(int);
        eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ * operator++();
        eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ operator--(int);
        eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ * operator--();
        SP::Feed::FeedDescription * operator[](const int *);
        eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ * operator+=(const int *);
        eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ operator+(const int *);
        eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ * operator-=(const int *);
        eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ operator-(const int *);
        const eastl::reverse_iterator_SP__Feed__FeedDescription___ * base();
    };

    static_assert(sizeof(generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_) == 0x4, "eastl::generic_iterator_eastl__reverse_iterator_SP__Feed__FeedDescription____void_ size mismatch vs pre-release PDB");
}
