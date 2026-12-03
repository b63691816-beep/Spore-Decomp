#pragma once
// Generated from App1.pdb TPI stream - type_index=0x38768, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace EditorUtils {
        class cBlockParentInfo;
    }
}

namespace eastl {
    class generic_iterator_SP__EditorUtils__cBlockParentInfo___void_
    {
    protected:
        SP::EditorUtils::cBlockParentInfo * mIterator;  // 0x0
    public:
        generic_iterator_SP__EditorUtils__cBlockParentInfo___void_(const eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ *);
        generic_iterator_SP__EditorUtils__cBlockParentInfo___void_(SP::EditorUtils::cBlockParentInfo * *);
        generic_iterator_SP__EditorUtils__cBlockParentInfo___void_();
        SP::EditorUtils::cBlockParentInfo * operator*();
        SP::EditorUtils::cBlockParentInfo * operator->();
        eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ operator++(int);
        eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ * operator++();
        eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ operator--(int);
        eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ * operator--();
        SP::EditorUtils::cBlockParentInfo * operator[](const int *);
        eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ operator+(const int *);
        eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ operator-(const int *);
        SP::EditorUtils::cBlockParentInfo * * base();
    };

    static_assert(sizeof(generic_iterator_SP__EditorUtils__cBlockParentInfo___void_) == 0x4, "eastl::generic_iterator_SP__EditorUtils__cBlockParentInfo___void_ size mismatch vs pre-release PDB");
}
