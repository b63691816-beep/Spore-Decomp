#pragma once
// Generated from App1.pdb TPI stream - type_index=0x295c9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribeChatArea;
}

namespace eastl {
    class generic_iterator_SP__cTribeChatArea___void_
    {
    protected:
        SP::cTribeChatArea * mIterator;  // 0x0
    public:
        generic_iterator_SP__cTribeChatArea___void_(const eastl::generic_iterator_SP__cTribeChatArea___void_ *);
        generic_iterator_SP__cTribeChatArea___void_(SP::cTribeChatArea * *);
        generic_iterator_SP__cTribeChatArea___void_();
        SP::cTribeChatArea * operator*();
        SP::cTribeChatArea * operator->();
        eastl::generic_iterator_SP__cTribeChatArea___void_ operator++(int);
        eastl::generic_iterator_SP__cTribeChatArea___void_ * operator++();
        eastl::generic_iterator_SP__cTribeChatArea___void_ operator--(int);
        eastl::generic_iterator_SP__cTribeChatArea___void_ * operator--();
        SP::cTribeChatArea * operator[](const int *);
        eastl::generic_iterator_SP__cTribeChatArea___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cTribeChatArea___void_ operator+(const int *);
        eastl::generic_iterator_SP__cTribeChatArea___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cTribeChatArea___void_ operator-(const int *);
        SP::cTribeChatArea * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cTribeChatArea___void_) == 0x4, "eastl::generic_iterator_SP__cTribeChatArea___void_ size mismatch vs pre-release PDB");
}
