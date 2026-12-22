#pragma once
#include "rw/graphics/Shader.h"
#include "SP/cDirectShader_cDecl.h"
// Generated from App1.pdb TPI stream - type_index=0x45bfc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cDirectShader__cDecl___void_
    {
    protected:
        SP::cDirectShader_cDecl * mIterator;  // 0x0
    public:
        generic_iterator_SP__cDirectShader__cDecl___void_(const eastl::generic_iterator_SP__cDirectShader__cDecl___void_ *);
        generic_iterator_SP__cDirectShader__cDecl___void_(SP::cDirectShader_cDecl * *);
        generic_iterator_SP__cDirectShader__cDecl___void_();
        SP::cDirectShader_cDecl * operator*();
        SP::cDirectShader_cDecl * operator->();
        eastl::generic_iterator_SP__cDirectShader__cDecl___void_ operator++(int);
        eastl::generic_iterator_SP__cDirectShader__cDecl___void_ * operator++();
        eastl::generic_iterator_SP__cDirectShader__cDecl___void_ operator--(int);
        eastl::generic_iterator_SP__cDirectShader__cDecl___void_ * operator--();
        SP::cDirectShader_cDecl * operator[](const int *);
        eastl::generic_iterator_SP__cDirectShader__cDecl___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cDirectShader__cDecl___void_ operator+(const int *);
        eastl::generic_iterator_SP__cDirectShader__cDecl___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cDirectShader__cDecl___void_ operator-(const int *);
        SP::cDirectShader_cDecl * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cDirectShader__cDecl___void_) == 0x4, "eastl::generic_iterator_SP__cDirectShader__cDecl___void_ size mismatch vs pre-release PDB");
}
