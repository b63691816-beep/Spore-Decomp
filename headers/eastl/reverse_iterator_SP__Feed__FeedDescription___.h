#pragma once
#include "eastl/iterator_std__random_access_iterator_tag_SP__Feed__FeedDescription_int_SP__Feed__FeedDescr_d0c22e39.h"
// Generated from App1.pdb TPI stream - type_index=0x3e77b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class FeedDescription;
    }
}

namespace eastl {
    class reverse_iterator_SP__Feed__FeedDescription___ : public eastl::iterator_std__random_access_iterator_tag_SP__Feed__FeedDescription_int_SP__Feed__FeedDescription___SP__Feed__FeedDescription___
    {
    protected:
        SP::Feed::FeedDescription * mIterator;  // 0x0
    public:
        reverse_iterator_SP__Feed__FeedDescription___(const eastl::reverse_iterator_SP__Feed__FeedDescription___ *);
        reverse_iterator_SP__Feed__FeedDescription___(SP::Feed::FeedDescription *);
        reverse_iterator_SP__Feed__FeedDescription___();
        SP::Feed::FeedDescription * base();
        SP::Feed::FeedDescription * operator*();
        SP::Feed::FeedDescription * operator->();
        eastl::reverse_iterator_SP__Feed__FeedDescription___ operator++(int);
        eastl::reverse_iterator_SP__Feed__FeedDescription___ * operator++();
        eastl::reverse_iterator_SP__Feed__FeedDescription___ operator--(int);
        eastl::reverse_iterator_SP__Feed__FeedDescription___ * operator--();
        eastl::reverse_iterator_SP__Feed__FeedDescription___ operator+(int);
        eastl::reverse_iterator_SP__Feed__FeedDescription___ * operator+=(int);
        eastl::reverse_iterator_SP__Feed__FeedDescription___ operator-(int);
        eastl::reverse_iterator_SP__Feed__FeedDescription___ * operator-=(int);
        SP::Feed::FeedDescription * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_SP__Feed__FeedDescription___) == 0x4, "eastl::reverse_iterator_SP__Feed__FeedDescription___ size mismatch vs pre-release PDB");
}
