#pragma once
// Generated from App1.pdb TPI stream - type_index=0x49afc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

namespace eastl {
    class generic_iterator_rw__graphics__VertexDescriptor_const_____void_
    {
    protected:
        const rw::graphics::VertexDescriptor * * mIterator;  // 0x0
    public:
        generic_iterator_rw__graphics__VertexDescriptor_const_____void_(const eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ *);
        generic_iterator_rw__graphics__VertexDescriptor_const_____void_(const rw::graphics::VertexDescriptor * * *);
        generic_iterator_rw__graphics__VertexDescriptor_const_____void_();
        const rw::graphics::VertexDescriptor * * operator*();
        const rw::graphics::VertexDescriptor * * operator->();
        eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ operator++(int);
        eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ * operator++();
        eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ operator--(int);
        eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ * operator--();
        const rw::graphics::VertexDescriptor * * operator[](const int *);
        eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ * operator+=(const int *);
        eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ operator+(const int *);
        eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ * operator-=(const int *);
        eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ operator-(const int *);
        const rw::graphics::VertexDescriptor * * * base();
    };

    static_assert(sizeof(generic_iterator_rw__graphics__VertexDescriptor_const_____void_) == 0x4, "eastl::generic_iterator_rw__graphics__VertexDescriptor_const_____void_ size mismatch vs pre-release PDB");
}
