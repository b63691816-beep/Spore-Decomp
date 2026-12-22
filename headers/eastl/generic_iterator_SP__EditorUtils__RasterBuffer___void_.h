#pragma once
// Generated from App1.pdb TPI stream - type_index=0x35bad, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace EditorUtils {
        class RasterBuffer;
    }
}

namespace eastl {
    class generic_iterator_SP__EditorUtils__RasterBuffer___void_
    {
    protected:
        SP::EditorUtils::RasterBuffer * mIterator;  // 0x0
    public:
        generic_iterator_SP__EditorUtils__RasterBuffer___void_(const eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ *);
        generic_iterator_SP__EditorUtils__RasterBuffer___void_(SP::EditorUtils::RasterBuffer * *);
        generic_iterator_SP__EditorUtils__RasterBuffer___void_();
        SP::EditorUtils::RasterBuffer * operator*();
        SP::EditorUtils::RasterBuffer * operator->();
        eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ operator++(int);
        eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ * operator++();
        eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ operator--(int);
        eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ * operator--();
        SP::EditorUtils::RasterBuffer * operator[](const int *);
        eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ operator+(const int *);
        eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ operator-(const int *);
        SP::EditorUtils::RasterBuffer * * base();
    };

    static_assert(sizeof(generic_iterator_SP__EditorUtils__RasterBuffer___void_) == 0x4, "eastl::generic_iterator_SP__EditorUtils__RasterBuffer___void_ size mismatch vs pre-release PDB");
}
