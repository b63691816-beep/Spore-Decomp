#pragma once
#include "SP/cBufferDraw.h"
#include "SP/cStaticBuffer_DrawCall.h"
namespace SP { class cRenderStats; }
namespace rw { namespace graphics { class CompiledState; }}
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c834, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

    #include "eastl/vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_.h"
namespace SP {
class cStaticBuffer : public EA::RefCountVTemplate_int_
    {
    public:
        typedef SP::cStaticBuffer_DrawCall DrawCall;
        void Dispatch(SP::cRenderStats *, rw::graphics::CompiledState *);
    protected:
        virtual ~cStaticBuffer();
    private:
        void InitVertexDescriptor(SP::cBufferDraw::tFormat);
        eastl::vector_rw__graphics__VertexBuffer___eastl__sp_vector_allocator_ mVertexBuffers;  // 0x8
        eastl::vector_rw__graphics__IndexBuffer___eastl__sp_vector_allocator_ mIndexBuffers;  // 0x18
        eastl::vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_ mDrawCalls;  // 0x28
        rw::graphics::VertexDescriptor * mVertexDescriptor;  // 0x38
        SP::cBufferDraw::tPrim mPrim;  // 0x3c
        int GetVertexBuffer(int, unsigned char * *, int *);
        bool8 GetVertexAndIndexBuffer(int, unsigned char * *, int *, int, short * *);
        void ReleaseAndDrawBuffer();
        void Flush();
        int CreateDrawCall(int);
        cStaticBuffer(const SP::cStaticBuffer *);
        cStaticBuffer(SP::cBufferDraw::tPrim, SP::cBufferDraw::tFormat);
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cStaticBuffer) == 0x40, "SP::cStaticBuffer size mismatch vs pre-release PDB");
}
