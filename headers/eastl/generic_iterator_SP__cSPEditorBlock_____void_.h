#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37bc8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}

namespace eastl {
    class generic_iterator_SP__cSPEditorBlock_____void_
    {
    protected:
        SP::cSPEditorBlock * * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSPEditorBlock_____void_(const eastl::generic_iterator_SP__cSPEditorBlock_____void_ *);
        generic_iterator_SP__cSPEditorBlock_____void_(SP::cSPEditorBlock * * *);
        generic_iterator_SP__cSPEditorBlock_____void_();
        SP::cSPEditorBlock * * operator*();
        SP::cSPEditorBlock * * operator->();
        eastl::generic_iterator_SP__cSPEditorBlock_____void_ operator++(int);
        eastl::generic_iterator_SP__cSPEditorBlock_____void_ * operator++();
        eastl::generic_iterator_SP__cSPEditorBlock_____void_ operator--(int);
        eastl::generic_iterator_SP__cSPEditorBlock_____void_ * operator--();
        SP::cSPEditorBlock * * operator[](const int *);
        eastl::generic_iterator_SP__cSPEditorBlock_____void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSPEditorBlock_____void_ operator+(const int *);
        eastl::generic_iterator_SP__cSPEditorBlock_____void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSPEditorBlock_____void_ operator-(const int *);
        SP::cSPEditorBlock * * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSPEditorBlock_____void_) == 0x4, "eastl::generic_iterator_SP__cSPEditorBlock_____void_ size mismatch vs pre-release PDB");
}
