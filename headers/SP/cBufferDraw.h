#pragma once
namespace SP { class cBufferDrawImpl; }
namespace SP { class cRenderStats; }
namespace rw { namespace graphics { class CompiledState; }}
// Generated from App1.pdb TPI stream - type_index=0x25e35, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBufferDraw
    {
    public:
        enum tPrim {
            kPoints = 0,
            kLines = 1,
            kTriangles = 2,
            kQuads = 3,
            kTriangleStrip = 4,
            kMaxPrims = 5,
        };
        enum tFormat {
            kVF_V3F_C4B = 0,
            kVF_V3F_C4B_T2F = 1,
            kVF_V3F_C4B_T3F = 2,
            kVF_V3F_N3F_C4B_T2F = 3,
            kVF_V3F_C4B_P1F = 4,
            kVF_V4F_N4F_C4B_T2F = 5,
            kVF_V4F_N4F_C4B_T4B = 6,
            kVF_V4F_N4F_G3F_C4B_T4B = 7,
            kVF_V4F_N3F_C4B_T4F_T4F_T4F_T4F_T4F = 8,
            kVF_V3F_C4B_T2F_T2F_T2F = 9,
            kVF_V4F_N4F_C4B_T4B_T4B = 10,
            kMaxFormats = 11,
        };
        static void Init();
        static void Shutdown();
        static void SetDrawState(rw::graphics::CompiledState *, SP::cBufferDraw::tPrim, SP::cBufferDraw::tFormat);
        static int GetVertexBuffer(int, unsigned char * *, int *);
        static bool8 GetVertexAndIndexBuffer(int, unsigned char * *, int *, int, short * *);
        static void Draw(SP::cRenderStats *);
        static void Flush(bool8);
    protected:
        static SP::cBufferDrawImpl * mImpl;  // static const/member (value not captured)
    };

    static_assert(sizeof(cBufferDraw) == 0x1, "SP::cBufferDraw size mismatch vs pre-release PDB");
}
