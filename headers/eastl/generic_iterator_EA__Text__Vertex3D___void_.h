#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5114e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Vertex3D;
    }
}

namespace eastl {
    class generic_iterator_EA__Text__Vertex3D___void_
    {
    protected:
        EA::Text::Vertex3D * mIterator;  // 0x0
    public:
        generic_iterator_EA__Text__Vertex3D___void_(const eastl::generic_iterator_EA__Text__Vertex3D___void_ *);
        generic_iterator_EA__Text__Vertex3D___void_(EA::Text::Vertex3D * *);
        generic_iterator_EA__Text__Vertex3D___void_();
        EA::Text::Vertex3D * operator*();
        EA::Text::Vertex3D * operator->();
        eastl::generic_iterator_EA__Text__Vertex3D___void_ operator++(int);
        eastl::generic_iterator_EA__Text__Vertex3D___void_ * operator++();
        eastl::generic_iterator_EA__Text__Vertex3D___void_ operator--(int);
        eastl::generic_iterator_EA__Text__Vertex3D___void_ * operator--();
        EA::Text::Vertex3D * operator[](const int *);
        eastl::generic_iterator_EA__Text__Vertex3D___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Text__Vertex3D___void_ operator+(const int *);
        eastl::generic_iterator_EA__Text__Vertex3D___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Text__Vertex3D___void_ operator-(const int *);
        EA::Text::Vertex3D * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Text__Vertex3D___void_) == 0x4, "eastl::generic_iterator_EA__Text__Vertex3D___void_ size mismatch vs pre-release PDB");
}
