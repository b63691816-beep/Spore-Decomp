#pragma once
namespace cSPUIAnimationSequence { class cAnimInfo; }
// Generated from App1.pdb TPI stream - type_index=0x4d9a3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_
    {
    protected:
        cSPUIAnimationSequence::cAnimInfo * mIterator;  // 0x0
    public:
        generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_(const eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ *);
        generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_(cSPUIAnimationSequence::cAnimInfo * *);
        generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_();
        cSPUIAnimationSequence::cAnimInfo * operator*();
        cSPUIAnimationSequence::cAnimInfo * operator->();
        eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ operator++(int);
        eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ * operator++();
        eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ operator--(int);
        eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ * operator--();
        cSPUIAnimationSequence::cAnimInfo * operator[](const int *);
        eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ operator+(const int *);
        eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ operator-(const int *);
        cSPUIAnimationSequence::cAnimInfo * * base();
    };

    static_assert(sizeof(generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_) == 0x4, "eastl::generic_iterator_cSPUIAnimationSequence__cAnimInfo___void_ size mismatch vs pre-release PDB");
}
