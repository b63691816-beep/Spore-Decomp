#pragma once
namespace EA { class AutoRefCount_SP__cStringTokenTranslator_; }
#include "EA/AutoRefCount_SP__cStringTokenTranslator_.h"
#include "eastl/iterator_std__random_access_iterator_tag_EA__AutoRefCount_SP__cStringTokenTranslator__int__e140c619.h"
// Generated from App1.pdb TPI stream - type_index=0x43cec, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ : public eastl::iterator_std__random_access_iterator_tag_EA__AutoRefCount_SP__cStringTokenTranslator__int_EA__AutoRefCount_SP__cStringTokenTranslator____EA__AutoRefCount_SP__cStringTokenTranslator____
    {
    protected:
        EA::AutoRefCount_SP__cStringTokenTranslator_ * mIterator;  // 0x0
    public:
        reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____(const eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ *);
        reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____(EA::AutoRefCount_SP__cStringTokenTranslator_ *);
        reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____();
        EA::AutoRefCount_SP__cStringTokenTranslator_ * base();
        EA::AutoRefCount_SP__cStringTokenTranslator_ * operator*();
        EA::AutoRefCount_SP__cStringTokenTranslator_ * operator->();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ operator++(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ * operator++();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ operator--(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ * operator--();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ operator+(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ * operator+=(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ operator-(int);
        eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ * operator-=(int);
        EA::AutoRefCount_SP__cStringTokenTranslator_ * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____) == 0x4, "eastl::reverse_iterator_EA__AutoRefCount_SP__cStringTokenTranslator____ size mismatch vs pre-release PDB");
}
