#pragma once
#include "rw/graphics/Shader.h"
#include "SP/cDirectShader_cDecl.h"
#include "SP/tRenderType.h"
#include "SP/cShaderInfo.h"
namespace EA { namespace IO { class IStream; }}
#include "SP/cShaderBase.h"
// Generated from App1.pdb TPI stream - type_index=0x3402b, size=0x4d8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderInfo;
}

    #include "eastl/vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_.h"
namespace SP {
class cDirectShader : public SP::cShaderBase
    {
    public:
        typedef SP::cDirectShader_cDecl cDecl;
        void * mVertexShader[16];  // 0x58  (was [64] in PDB dump: dim was bytes, sizeof(void *)=4)
        void * mPixelShader[16];  // 0x98  (was [64] in PDB dump: dim was bytes, sizeof(void *)=4)
        SP::cShaderInfo mVSInfo[16];  // 0xd8  (was [256] in PDB dump: dim was bytes, sizeof(SP::cShaderInfo)=16)
        SP::cShaderInfo mPSInfo[16];  // 0x1d8  (was [256] in PDB dump: dim was bytes, sizeof(SP::cShaderInfo)=16)
        eastl::vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_ mVSDecls[16];  // 0x2d8  (was [256] in PDB dump: dim was bytes, sizeof(eastl::vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_)=16)
        eastl::vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_ mPSDecls[16];  // 0x3d8  (was [256] in PDB dump: dim was bytes, sizeof(eastl::vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_)=16)
        cDirectShader();
        ~cDirectShader();
        int AddRef();
        int Release();
        void Clear(SP::tRenderType);
        void Clear();
        bool8 Read(EA::IO::IStream *, unsigned int, unsigned int);
        bool8 Write(EA::IO::IStream *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cDirectShader) == 0x4d8, "SP::cDirectShader size mismatch vs pre-release PDB");
}
