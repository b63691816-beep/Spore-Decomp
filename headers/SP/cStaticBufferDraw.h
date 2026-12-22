#pragma once
#include "SP/cBufferDraw.h"
namespace rw { namespace graphics { class CompiledState; }}
#include "EA/SingletonBase_SP__cStaticBufferDraw_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c81d, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStaticBuffer;
}
namespace rw {
    namespace graphics {
        class IndexBuffer;
    }
}
namespace rw {
    namespace graphics {
        class VertexBuffer;
    }
}

namespace SP {
    class cStaticBufferDraw : public EA::SingletonBase_SP__cStaticBufferDraw_0_
    {
    public:
        void Begin(rw::graphics::CompiledState *, SP::cBufferDraw::tPrim, SP::cBufferDraw::tFormat, int);
        int GetVertexBuffer(int, unsigned char * *, int *);
        bool8 GetVertexAndIndexBuffer(int, unsigned char * *, int *, int, short * *);
        void ReleaseAndDrawBuffer();
        void End(SP::cStaticBuffer * *);
        static void Init();
        static void Shutdown();
    protected:
        cStaticBufferDraw();
        ~cStaticBufferDraw();
    private:
        SP::cStaticBuffer * mStaticBuffer;  // 0x0
        int mVertexBufferChunkSize;  // 0x4
        int mVertexBufferSize;  // 0x8
        rw::graphics::VertexBuffer * mVertexBuffer;  // 0xc
        int mVertexCursor;  // 0x10
        int mVertexStart;  // 0x14
        int mVertexStride;  // 0x18
        unsigned char * mVertexData;  // 0x1c
        bool8 mUsingVB;  // 0x20
        int mMaxIndexBufferSize;  // 0x24
        int mIndexBufferSize;  // 0x28
        rw::graphics::IndexBuffer * mIndexBuffer;  // 0x2c
        int mIndexCursor;  // 0x30
        int mIndexStart;  // 0x34
        unsigned int mIndexLockBuf[3];  // 0x38  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        bool8 mUsingIB;  // 0x44
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStaticBufferDraw) == 0x48, "SP::cStaticBufferDraw size mismatch vs pre-release PDB");
}
