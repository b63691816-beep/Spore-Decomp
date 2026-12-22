#pragma once
class cDebugDrawGroupInternal;
#include "cSPColorRGBA.h"
#include "SP/cDebugDraw.h"
#include "cSPMatrix4.h"
#include "SP/cTextRenderer.h"
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_SP__cTextLine_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cVertex_PC_3D_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPMatrix4_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x45758, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBATag;
namespace SP {
    class cTextRenderer;
}
class cSPColorRGB;
class cSPMatrix4;
namespace rw {
    namespace graphics {
        class CompiledState;
    }
}

namespace SP {
    class cDebugDrawData : public SP::cILayer, public EA::RefCountTemplate_int_
    {
    public:
        enum __unnamed {
            kInitialBufferSize = 1024,
        };
        cDebugDrawData(const SP::cDebugDrawData *);
        cDebugDrawData();
        void Init();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void AddLinePoint(const cSPVector3 *);
        void AddLinePoint(const cSPVector3 *, RwRGBATag);
        void AddLinePoint(int, int);
        void AddLinePoint(int, int, RwRGBATag);
        void AddTriPoint(const cSPVector3 *);
        void AddTriPoint(const cSPVector3 *, RwRGBATag);
        void AddTriPoint(int, int);
        void AddTriPoint(int, int, RwRGBATag);
        void AddTextLine(float, float, const wchar_t *);
        void SetFontType(SP::cDebugDraw::tFontType);
        void PushMatrix();
        void PopMatrix();
        RwRGBATag mColour;  // 0xc
        SP::cDebugDraw::tFontType mFontType;  // 0x10
        float mTextSize;  // 0x14
        cSPColorRGB mTextColour;  // 0x18
        float mTextAlpha;  // 0x24
        SP::cTextRenderer mTextRenderer;  // 0x28
        rw::graphics::CompiledState * mCSLines2D;  // 0x3c
        rw::graphics::CompiledState * mCSTriangles2D;  // 0x40
        rw::graphics::CompiledState * mCSLines3D;  // 0x44
        rw::graphics::CompiledState * mCSTriangles3D;  // 0x48
        int mMaxVerts;  // 0x4c
        eastl::vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_ mLineBuffer2D;  // 0x50
        eastl::vector_SP__cVertex_PC_2D_eastl__sp_vector_allocator_ mTriangleBuffer2D;  // 0x60
        eastl::vector_SP__cVertex_PC_3D_eastl__sp_vector_allocator_ mLineBuffer3D;  // 0x70
        eastl::vector_SP__cVertex_PC_3D_eastl__sp_vector_allocator_ mTriangleBuffer3D;  // 0x80
        cSPMatrix4 mTransform;  // 0x90
        SP::cDebugDraw::tPrimType mPrimType;  // 0xd0
        eastl::vector_cSPMatrix4_eastl__sp_vector_allocator_ mTransformStack;  // 0xd4
        eastl::vector_SP__cTextLine_eastl__sp_vector_allocator_ mTextLines;  // 0xe4
        cDebugDrawGroupInternal * mDrawGroup;  // 0xf4
        virtual ~cDebugDrawData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDebugDrawData) == 0xf8, "SP::cDebugDrawData size mismatch vs pre-release PDB");
}
