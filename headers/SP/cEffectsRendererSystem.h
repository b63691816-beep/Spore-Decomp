#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "SP/cModel_X16F_C4F.h"
#include "EA/AutoRefCount_SP__cEffectsModel_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "eastl/vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x45c3b, size=0x30d80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModel_X16F_C4F;
}
namespace rw {
    namespace graphics {
        class CompiledState;
    }
}
namespace rw {
    namespace graphics {
        class Mesh;
    }
}
namespace rw {
    namespace graphics {
        class VertexBuffer;
    }
}
namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

namespace SP {
    class cEffectsRendererSystem
    {
    public:
        cEffectsRendererSystem(const SP::cEffectsRendererSystem *);
        cEffectsRendererSystem();
        ~cEffectsRendererSystem();
        bool8 Init();
        bool8 Shutdown();
    private:
        static const unsigned int kMaxModels;  // static const/member (value not captured)
        EA::AutoRefCount_SP__cTextureInstance_ mDebugRaster;  // 0x0
        EA::AutoRefCount_SP__cEffectsModel_ mDebugModel;  // 0x4
        rw::graphics::CompiledState * mTextureQuadsCompiledState;  // 0x8
        rw::graphics::CompiledState * mTexturePointsCompiledState;  // 0xc
        SP::cModel_X16F_C4F mModelBuffer[2500];  // 0x10  (was [200000] in PDB dump: dim was bytes, sizeof(SP::cModel_X16F_C4F)=80)
        rw::graphics::VertexDescriptor * mInstancingVDesc;  // 0x30d50
        eastl::vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_ mInstancingTestVDescs;  // 0x30d54
        eastl::vector_rw__graphics__VertexDescriptor___eastl__sp_vector_allocator_ mInstancingDispatchVDescs;  // 0x30d64
        rw::graphics::Mesh * mInstancingMesh;  // 0x30d74
        rw::graphics::VertexBuffer * mInstancingVB;  // 0x30d78
        unsigned int mInstancingVBCursor;  // 0x30d7c
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEffectsRendererSystem) == 0x30d80, "SP::cEffectsRendererSystem size mismatch vs pre-release PDB");
}
