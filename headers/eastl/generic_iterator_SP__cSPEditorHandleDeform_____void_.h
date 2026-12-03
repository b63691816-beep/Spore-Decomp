#pragma once
// Generated from App1.pdb TPI stream - type_index=0x36832, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorHandleDeform;
}

namespace eastl {
    class generic_iterator_SP__cSPEditorHandleDeform_____void_
    {
    protected:
        SP::cSPEditorHandleDeform * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSPEditorHandleDeform_____void_(const eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ *);
        generic_iterator_SP__cSPEditorHandleDeform_____void_(SP::cSPEditorHandleDeform * * *);
        generic_iterator_SP__cSPEditorHandleDeform_____void_();
        SP::cSPEditorHandleDeform * * operator*();
        SP::cSPEditorHandleDeform * * operator->();
        eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ operator++(int);
        eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ * operator++();
        eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ operator--(int);
        eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ * operator--();
        SP::cSPEditorHandleDeform * * operator[](const int *);
        eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ operator-(const int *);
        SP::cSPEditorHandleDeform * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSPEditorHandleDeform_____void_) == 0x4, "eastl::generic_iterator_SP__cSPEditorHandleDeform_____void_ size mismatch vs pre-release PDB");
}
