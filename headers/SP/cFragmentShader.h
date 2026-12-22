#pragma once
#include "rw/graphics/Shader.h"
namespace EA { namespace IO { class IStream; }}
#include "SP/cShaderBase.h"
#include "eastl/vector_SP__cStateDependence_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3416c, size=0x258
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFragmentShader : public SP::cShaderBase
    {
    public:
        eastl::vector_SP__cStateDependence_eastl__sp_vector_allocator_ mStateDepVSFragments[16];  // 0x58  (was [256] in PDB dump: dim was bytes, sizeof(eastl::vector_SP__cStateDependence_eastl__sp_vector_allocator_)=16)
        eastl::vector_SP__cStateDependence_eastl__sp_vector_allocator_ mStateDepPSFragments[16];  // 0x158  (was [256] in PDB dump: dim was bytes, sizeof(eastl::vector_SP__cStateDependence_eastl__sp_vector_allocator_)=16)
        cFragmentShader();
        int AddRef();
        int Release();
        bool8 Read(EA::IO::IStream *, unsigned int, unsigned int);
        bool8 Write(EA::IO::IStream *);
        ~cFragmentShader();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFragmentShader) == 0x258, "SP::cFragmentShader size mismatch vs pre-release PDB");
}
