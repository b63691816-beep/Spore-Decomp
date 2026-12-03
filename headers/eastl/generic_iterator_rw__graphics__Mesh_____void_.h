#pragma once
// Generated from App1.pdb TPI stream - type_index=0x48cb5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Mesh;
    }
}

namespace eastl {
    class generic_iterator_rw__graphics__Mesh_____void_
    {
    protected:
        rw::graphics::Mesh * * mIterator;  // 0x0
    public:
        generic_iterator_rw__graphics__Mesh_____void_(const eastl::generic_iterator_rw__graphics__Mesh_____void_ *);
        generic_iterator_rw__graphics__Mesh_____void_(rw::graphics::Mesh * * *);
        generic_iterator_rw__graphics__Mesh_____void_();
        rw::graphics::Mesh * * operator*();
        rw::graphics::Mesh * * operator->();
        eastl::generic_iterator_rw__graphics__Mesh_____void_ operator++(int);
        eastl::generic_iterator_rw__graphics__Mesh_____void_ * operator++();
        eastl::generic_iterator_rw__graphics__Mesh_____void_ operator--(int);
        eastl::generic_iterator_rw__graphics__Mesh_____void_ * operator--();
        rw::graphics::Mesh * * operator[](const int *);
        eastl::generic_iterator_rw__graphics__Mesh_____void_ * operator+=(const int *);
        eastl::generic_iterator_rw__graphics__Mesh_____void_ operator+(const int *);
        eastl::generic_iterator_rw__graphics__Mesh_____void_ * operator-=(const int *);
        eastl::generic_iterator_rw__graphics__Mesh_____void_ operator-(const int *);
        rw::graphics::Mesh * * * base();
    };

    static_assert(sizeof(generic_iterator_rw__graphics__Mesh_____void_) == 0x4, "eastl::generic_iterator_rw__graphics__Mesh_____void_ size mismatch vs pre-release PDB");
}
