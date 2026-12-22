#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/graphics/Raster.h"
namespace SP { class cPrettyPrinter; }
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
#include "rw/graphics/EmbeddedState.h"
// Generated from App1.pdb TPI stream - type_index=0x45a27, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCompiledStateInternal : public rw::graphics::EmbeddedState
    {
    public:
        void Dump(SP::cPrettyPrinter *);
        const unsigned char * SoftStateDump(const unsigned char *, SP::cPrettyPrinter *);
        const unsigned char * RenderStateDump(const unsigned char *, SP::cPrettyPrinter *);
        const unsigned char * TextureStateDump(const unsigned char *, SP::cPrettyPrinter *);
        void DumpMatrix(SP::cPrettyPrinter *, const rw::math::vpu::Matrix44Affine *);
        cCompiledStateInternal(const SP::cCompiledStateInternal *);
        cCompiledStateInternal();
        ~cCompiledStateInternal();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCompiledStateInternal) == 0x1c, "SP::cCompiledStateInternal size mismatch vs pre-release PDB");
}
