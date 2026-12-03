#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b308, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Drawing {
        class Vertex2D;
    }
}

namespace eastl {
    class generic_iterator_EA__Drawing__Vertex2D_const___void_
    {
    protected:
        const EA::Drawing::Vertex2D * mIterator;  // 0x0
    public:
        generic_iterator_EA__Drawing__Vertex2D_const___void_(const eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ *);
        generic_iterator_EA__Drawing__Vertex2D_const___void_(const EA::Drawing::Vertex2D * *);
        generic_iterator_EA__Drawing__Vertex2D_const___void_();
        const EA::Drawing::Vertex2D * operator*();
        const EA::Drawing::Vertex2D * operator->();
        eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ operator++(int);
        eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ * operator++();
        eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ operator--(int);
        eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ * operator--();
        const EA::Drawing::Vertex2D * operator[](const int *);
        eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ * operator+=(const int *);
        eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ operator+(const int *);
        eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ * operator-=(const int *);
        eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ operator-(const int *);
        const EA::Drawing::Vertex2D * * base();
    };

    static_assert(sizeof(generic_iterator_EA__Drawing__Vertex2D_const___void_) == 0x4, "eastl::generic_iterator_EA__Drawing__Vertex2D_const___void_ size mismatch vs pre-release PDB");
}
