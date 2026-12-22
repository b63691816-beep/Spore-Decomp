#pragma once
#include "cSPVector2.h"
#include "SP/cRenderTargetRectID.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
namespace SP { class cTextureInstance; }
namespace rw { namespace graphics { class CompiledState; }}
// Generated from App1.pdb TPI stream - type_index=0x3900b, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderTargetRectID;
}
class cSPVector4;
namespace rw {
    namespace graphics {
        class Camera;
    }
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace nSPSkinner {
    class cRTTBuffer
    {
    protected:
        rw::graphics::Camera * mCamera;  // 0x0
        unsigned int material;  // 0x4
        unsigned int writemask;  // 0x8
        cSPVector4 params[3];  // 0xc  (was [48] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        rw::graphics::Raster * textures[2];  // 0x3c  (was [8] in PDB dump: dim was bytes, sizeof(rw::graphics::Raster *)=4)
        int maxparam;  // 0x44
        int maxtexture;  // 0x48
        unsigned int vtxcount;  // 0x4c
        SP::cRenderTargetRectID mRTTRect;  // 0x50
    public:
        enum __unnamed {
            kMaxTextures = 2,
        };
        unsigned int mWidth;  // 0x58
        unsigned int mHeight;  // 0x5c
        rw::graphics::Raster * mTexture;  // 0x60
        static const unsigned int sSkinRTTTexMaterial;  // static const/member (value not captured)
        static const unsigned int sSkinRTTColorMaterial;  // static const/member (value not captured)
        static const unsigned int sSkinRTTBrushSpecBumpMaterial;  // static const/member (value not captured)
        static const unsigned int sSkinRTTBrushSpecBumpMaterialAdd;  // static const/member (value not captured)
        static const unsigned int sSkinRTTBrushSpecBumpMaterialSub;  // static const/member (value not captured)
        static const unsigned int sSkinRTTBrushSpecBumpMaterialMult;  // static const/member (value not captured)
        static const unsigned int sSkinRTTBrushSpecBumpMaterialScreen;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushAlpha;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushAdd;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushSub;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushMult;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushScreen;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushSpecAlpha;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushSpecAdd;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushSpecSub;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushSpecMult;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushSpecScreen;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushBumpAlpha;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushBumpAdd;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushBumpSub;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushBumpMult;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushBumpScreen;  // static const/member (value not captured)
        static const unsigned int sMaterialBrushIdentity;  // static const/member (value not captured)
        static const unsigned int sMaterialSplatTint;  // static const/member (value not captured)
        static const unsigned int sMaterialSplatSpec;  // static const/member (value not captured)
        static const unsigned int sMaterialSplatBump;  // static const/member (value not captured)
        static const unsigned int sMaterialSplatAlpha;  // static const/member (value not captured)
        static const unsigned int sMaterialCopyIdentity;  // static const/member (value not captured)
        static const unsigned int sMaterialDifferentiate;  // static const/member (value not captured)
        static const unsigned int sMaterialDilate;  // static const/member (value not captured)
        static const unsigned int sMaterialDilateNormal;  // static const/member (value not captured)
        static const unsigned int sMaterialHair;  // static const/member (value not captured)
        static const unsigned int sSkinBasicTexMaterial;  // static const/member (value not captured)
        static const unsigned int sSkinBasicColorMaterial;  // static const/member (value not captured)
        cRTTBuffer(const nSPSkinner::cRTTBuffer *);
        cRTTBuffer(unsigned int, unsigned int);
        ~cRTTBuffer();
        void BeginDraw();
        void Clear(const cSPVector3 *, float);
        void CopyTexture(rw::graphics::Raster *);
        void Shader(unsigned int);
        void ShaderParam(int, const cSPVector4 *);
        void Texture(int, rw::graphics::Raster *);
        void WriteMask(bool8, bool8, bool8, bool8);
        SP::cTextureInstance * GetSporeTexture();
        rw::graphics::CompiledState * PrepareState();
        unsigned int BeginTriangles(unsigned int);
        void Vertex(const cSPVector2 *, const cSPVector2 *, const cSPVector3 *, unsigned int);
        void EndTriangles();
        void DrawQuad(const cSPVector2 *, const cSPVector2 *, unsigned int);
        void EndDraw();
        void GetPixels(unsigned char *, unsigned int);
        void SetPixels(unsigned char *, unsigned int);
        void Swap(nSPSkinner::cRTTBuffer *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRTTBuffer) == 0x64, "nSPSkinner::cRTTBuffer size mismatch vs pre-release PDB");
}
