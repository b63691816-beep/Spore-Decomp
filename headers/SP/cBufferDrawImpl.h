#pragma once
#include "rw/graphics/IndexBuffer.h"
#include "SP/cBufferDraw.h"
// Generated from App1.pdb TPI stream - type_index=0x45377, size=0xdc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderStats;
}
namespace rw {
    namespace graphics {
        class CompiledState;
    }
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
namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

namespace SP {
    class cBufferDrawImpl : public SP::cBufferDraw
    {
    public:
        enum __unnamed {
            kMaxVerts = 8184,
            kMaxIndices = 49104,
            kMaxQuads = 2046,
        };
        cBufferDrawImpl();
        void Init();
        void Shutdown();
        int GetVertexBuffer(int, unsigned char * *, int *);
        bool8 GetVertexAndIndexBuffer(int, unsigned char * *, int *, int, short * *);
        void IssueDraw(bool8);
        void UnlockBuffers();
        rw::graphics::CompiledState * mCompiledState;  // 0x0
        rw::graphics::VertexBuffer * mVertexBuffers[11];  // 0x4  (was [44] in PDB dump: dim was bytes, sizeof(rw::graphics::VertexBuffer *)=4)
        rw::graphics::IndexBuffer * mIndexBuffer;  // 0x30
        rw::graphics::VertexDescriptor * mVertexDescs[11];  // 0x34  (was [44] in PDB dump: dim was bytes, sizeof(rw::graphics::VertexDescriptor *)=4)
        rw::graphics::IndexBuffer::Locked mIBLock;  // 0x60
        int mVBCursors[11];  // 0x6c  (was [44] in PDB dump: dim was bytes, sizeof(int)=4)
        int mVBBases[11];  // 0x98  (was [44] in PDB dump: dim was bytes, sizeof(int)=4)
        int mIBCursor;  // 0xc4
        int mIBBase;  // 0xc8
        bool8 mUsingVB;  // 0xcc
        bool8 mUsingIB;  // 0xcd
        SP::cBufferDraw::tFormat mFormat;  // 0xd0
        SP::cBufferDraw::tPrim mPrim;  // 0xd4
        SP::cRenderStats * mStats;  // 0xd8
    };

    static_assert(sizeof(cBufferDrawImpl) == 0xdc, "SP::cBufferDrawImpl size mismatch vs pre-release PDB");
}
