#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3731d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorExportCreatureBlock;
}

namespace eastl {
    class generic_iterator_SP__cEditorExportCreatureBlock___void_
    {
    protected:
        SP::cEditorExportCreatureBlock * mIterator;  // 0x0
    public:
        generic_iterator_SP__cEditorExportCreatureBlock___void_(const eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ *);
        generic_iterator_SP__cEditorExportCreatureBlock___void_(SP::cEditorExportCreatureBlock * *);
        generic_iterator_SP__cEditorExportCreatureBlock___void_();
        SP::cEditorExportCreatureBlock * operator*();
        SP::cEditorExportCreatureBlock * operator->();
        eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ operator++(int);
        eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ * operator++();
        eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ operator--(int);
        eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ * operator--();
        SP::cEditorExportCreatureBlock * operator[](const int *);
        eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ operator+(const int *);
        eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ operator-(const int *);
        SP::cEditorExportCreatureBlock * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cEditorExportCreatureBlock___void_) == 0x4, "eastl::generic_iterator_SP__cEditorExportCreatureBlock___void_ size mismatch vs pre-release PDB");
}
