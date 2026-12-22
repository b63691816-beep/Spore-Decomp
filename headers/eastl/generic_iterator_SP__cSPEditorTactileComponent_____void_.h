#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3d7ba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorTactileComponent;
}

namespace eastl {
    class generic_iterator_SP__cSPEditorTactileComponent_____void_
    {
    protected:
        SP::cSPEditorTactileComponent * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSPEditorTactileComponent_____void_(const eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ *);
        generic_iterator_SP__cSPEditorTactileComponent_____void_(SP::cSPEditorTactileComponent * * *);
        generic_iterator_SP__cSPEditorTactileComponent_____void_();
        SP::cSPEditorTactileComponent * * operator*();
        SP::cSPEditorTactileComponent * * operator->();
        eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ operator++(int);
        eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ * operator++();
        eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ operator--(int);
        eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ * operator--();
        SP::cSPEditorTactileComponent * * operator[](const int *);
        eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ operator-(const int *);
        SP::cSPEditorTactileComponent * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSPEditorTactileComponent_____void_) == 0x4, "eastl::generic_iterator_SP__cSPEditorTactileComponent_____void_ size mismatch vs pre-release PDB");
}
