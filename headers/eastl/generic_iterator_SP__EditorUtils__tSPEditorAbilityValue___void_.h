#pragma once
// Generated from App1.pdb TPI stream - type_index=0x38ca9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace EditorUtils {
        class tSPEditorAbilityValue;
    }
}

namespace eastl {
    class generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_
    {
    protected:
        SP::EditorUtils::tSPEditorAbilityValue * mIterator;  // 0x0
    public:
        generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_(const eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ *);
        generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_(SP::EditorUtils::tSPEditorAbilityValue * *);
        generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_();
        SP::EditorUtils::tSPEditorAbilityValue * operator*();
        SP::EditorUtils::tSPEditorAbilityValue * operator->();
        eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ operator++(int);
        eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ * operator++();
        eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ operator--(int);
        eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ * operator--();
        SP::EditorUtils::tSPEditorAbilityValue * operator[](const int *);
        eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ operator+(const int *);
        eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ operator-(const int *);
        SP::EditorUtils::tSPEditorAbilityValue * * base();
    };

    static_assert(sizeof(generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_) == 0x4, "eastl::generic_iterator_SP__EditorUtils__tSPEditorAbilityValue___void_ size mismatch vs pre-release PDB");
}
