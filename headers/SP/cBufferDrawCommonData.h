#pragma once
namespace rw { namespace graphics { class IndexBuffer; }}
namespace rw { namespace graphics { class Mesh; }}
// Generated from App1.pdb TPI stream - type_index=0x4537b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBufferDrawCommonData
    {
    public:
        enum __unnamed {
            kDefaultVertexBufferSize = 8184,
        };
        static void Init();
        static void Shutdown();
        static rw::graphics::Mesh * mStandaloneMesh;  // static const/member (value not captured)
        static rw::graphics::IndexBuffer * mQuadIndexBuffer;  // static const/member (value not captured)
    protected:
        static int mInitCount;  // static const/member (value not captured)
    };

    static_assert(sizeof(cBufferDrawCommonData) == 0x1, "SP::cBufferDrawCommonData size mismatch vs pre-release PDB");
}
