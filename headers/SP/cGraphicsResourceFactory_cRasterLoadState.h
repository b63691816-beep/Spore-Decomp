#pragma once
// Extracted from SP::cGraphicsResourceFactory::cRasterLoadState (nested
// class) to break a circular include: SP::cUnion_...(used by
// cGraphicsResourceAsyncRequest) needs it BEFORE cGraphicsResourceFactory.h
// finishes parsing. See SP/cGraphicsResourceFactory.h for the
// `using cRasterLoadState = ...;` alias.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "eastl/fixed_vector_unsigned_int_16_1_.h"
#include "eastl/fixed_vector_unsigned_char___16_1_.h"

namespace SP {
    class cGraphicsResourceFactory_cRasterLoadState
    {
    public:
        unsigned int m_version;  // 0x0
        unsigned int m_w;  // 0x4
        unsigned int m_h;  // 0x8
        unsigned int m_nml;  // 0xc
        unsigned int m_tp;  // 0x10
        unsigned int m_fm;  // 0x14
        bool8 m_isCubeMap;  // 0x18
        unsigned int m_numFaces;  // 0x1c
        eastl::fixed_vector_unsigned_int_16_1_ m_levelsizes;  // 0x20
        eastl::fixed_vector_unsigned_char___16_1_ m_pixeldatas;  // 0x74
        ~cGraphicsResourceFactory_cRasterLoadState();
        cGraphicsResourceFactory_cRasterLoadState(const SP::cGraphicsResourceFactory_cRasterLoadState *);
        cGraphicsResourceFactory_cRasterLoadState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
