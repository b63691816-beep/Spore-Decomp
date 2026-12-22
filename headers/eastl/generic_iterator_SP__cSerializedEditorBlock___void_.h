#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37ef1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSerializedEditorBlock;
}

namespace eastl {
    class generic_iterator_SP__cSerializedEditorBlock___void_
    {
    protected:
        SP::cSerializedEditorBlock * mIterator;  // 0x0
    public:
        generic_iterator_SP__cSerializedEditorBlock___void_(const eastl::generic_iterator_SP__cSerializedEditorBlock___void_ *);
        generic_iterator_SP__cSerializedEditorBlock___void_(SP::cSerializedEditorBlock * *);
        generic_iterator_SP__cSerializedEditorBlock___void_();
        SP::cSerializedEditorBlock * operator*();
        SP::cSerializedEditorBlock * operator->();
        eastl::generic_iterator_SP__cSerializedEditorBlock___void_ operator++(int);
        eastl::generic_iterator_SP__cSerializedEditorBlock___void_ * operator++();
        eastl::generic_iterator_SP__cSerializedEditorBlock___void_ operator--(int);
        eastl::generic_iterator_SP__cSerializedEditorBlock___void_ * operator--();
        SP::cSerializedEditorBlock * operator[](const int *);
        eastl::generic_iterator_SP__cSerializedEditorBlock___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cSerializedEditorBlock___void_ operator+(const int *);
        eastl::generic_iterator_SP__cSerializedEditorBlock___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cSerializedEditorBlock___void_ operator-(const int *);
        SP::cSerializedEditorBlock * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cSerializedEditorBlock___void_) == 0x4, "eastl::generic_iterator_SP__cSerializedEditorBlock___void_ size mismatch vs pre-release PDB");
}
