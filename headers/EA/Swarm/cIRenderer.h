#pragma once
#include "EA/Swarm/tBufferFormat.h"
namespace EA { namespace Swarm { class cBoundingBox; }}
namespace EA { namespace Swarm { class cFilterChainDesc; }}
namespace EA { namespace Swarm { class cGlobalParams; }}
namespace EA { namespace Swarm { class cICameraManager; }}
namespace EA { namespace Swarm { class cIModelParticleStreamer; }}
namespace EA { namespace Swarm { class cITextureParticleStreamer; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x64f8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIRenderer
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tShaderParamType {
                kShaderParamTypeFloatParams = 0,
                kShaderParamTypeCmptUser1 = 1,
                kShaderParamTypeCmptUser2 = 2,
                kShaderParamTypeCmptUser3 = 3,
                kShaderParamTypeCmptUser4 = 4,
                kMaxShaderParamTypes = 33,
            };
        enum tSetType {
                kSetTypeTextureParticles = 0,
                kSetTypeModelParticles = 1,
                kSetTypeSingleModels = 2,
                kMaxSetTypes = 3,
            };
        enum tScreenMode {
                kScreenAdditive = 0,
                kScreenBlend = 1,
                kScreenTint = 2,
                kScreenBrighten = 3,
                kScreenSkybox = 4,
                kScreenBackground = 5,
                kScreenUser1 = 6,
                kScreenUser2 = 7,
                kScreenUser3 = 8,
                kScreenUser4 = 9,
                kMaxScreenModes = 10,
            };
        enum tDrawMode {
                kDrawDecal = 0,
                kDrawDecalInvertDepth = 1,
                kDrawDecalIgnoreDepth = 2,
                kDrawDepthDecal = 3,
                kDrawAdditive = 4,
                kDrawAdditiveInvertDepth = 5,
                kDrawAdditiveIgnoreDepth = 6,
                kDrawModulate = 7,
                kDrawNormalMap = 8,
                kDrawDepthNormalMap = 9,
                kDrawAlphaTestDissolve = 10,
                kDrawUser1 = 11,
                kDrawUser2 = 12,
                kDrawUser3 = 13,
                kDrawUser4 = 14,
                kDrawDirect = 15,
                kMaxDrawModes = 16,
            };
        enum tDrawFlags {
                kDrawFlagEmissive = 1,
                kDrawFlagNoFog = 2,
                kDrawFlagStatic = 4,
                kDrawFlagShadow = 8,
                kDrawFlagNoCull = 16,
                kDrawFlagUser1 = 32,
                kDrawFlagUser2 = 64,
                kDrawFlagUser3 = 128,
                kMaxDrawFlags = 129,
            };
        class cDrawInfo
            {
            public:
                uint64 mResourceID;  // 0x0
                unsigned char mFormat;  // 0x8
                unsigned char mDrawMode;  // 0x9
                unsigned char mDrawFlags;  // 0xa
                unsigned char mBuffer;  // 0xb
                short mLayer;  // 0xc
                float mSortOffset;  // 0x10
                uint64 mResourceID2;  // 0x18
                cDrawInfo();
            };
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual void UpdateViewerParams(EA::Swarm::cGlobalParams *) = 0;
            virtual void Render(const EA::Swarm::cGlobalParams *) = 0;
            virtual void GetElementOffsets(EA::Swarm::tBufferFormat, unsigned char *) = 0;
            virtual bool8 CreateTextureParticleSet(EA::Swarm::cITextureParticleStreamer *, const EA::Swarm::cIRenderer::cDrawInfo *, int *) = 0;
            virtual void ReleaseTextureParticleSet(int) = 0;
            virtual void UpdateTextureParticlesBoundingBox(int, const EA::Swarm::cBoundingBox *, float) = 0;
            virtual void SetTextureParticlesActive(int, bool8) = 0;
            virtual void SetTextureParticlesColorAlpha(int, const rw::math::fpu::Vector3Template_float_0_ *, float) = 0;
            virtual bool8 CreateModelParticleSet(EA::Swarm::cIModelParticleStreamer *, const EA::Swarm::cIRenderer::cDrawInfo *, int *) = 0;
            virtual void ReleaseModelParticleSet(int) = 0;
            virtual void UpdateModelParticlesBoundingBox(int, const EA::Swarm::cBoundingBox *, float) = 0;
            virtual void SetModelParticlesActive(int, bool8) = 0;
            virtual void SetModelParticlesColorAlpha(int, const rw::math::fpu::Vector3Template_float_0_ *, float) = 0;
            virtual bool8 CreateModel(uint64, int *, float) = 0;
            virtual void ReleaseModel(int) = 0;
            virtual void SetModelActive(int, bool8) = 0;
            virtual void SetModelTransform(int, const EA::Swarm::cTransform *) = 0;
            virtual void SetModelColorAlpha(int, const rw::math::fpu::Vector3Template_float_0_ *, float) = 0;
            virtual void SetModelChannel(int, int, float) = 0;
            virtual void SetModelMaterial(int, uint64) = 0;
            virtual void OffsetCamera(float, float) = 0;
            virtual EA::Swarm::cICameraManager * CameraManager() = 0;
            virtual bool8 CreateScreen(EA::Swarm::cIRenderer::tScreenMode, uint64, int *) = 0;
            virtual bool8 CreateScreenFilterChain(const EA::Swarm::cFilterChainDesc *, int *) = 0;
            virtual void SetScreenParams(int, const rw::math::fpu::Vector3Template_float_0_ *, float, float) = 0;
            virtual void ReleaseScreen(int) = 0;
            virtual bool8 SetShaderParams(EA::Swarm::cIRenderer::tSetType, int, EA::Swarm::cIRenderer::tShaderParamType, int, const float *) = 0;
            cIRenderer(const EA::Swarm::cIRenderer *);
            cIRenderer();
        };

        static_assert(sizeof(cIRenderer) == 0x4, "EA::Swarm::cIRenderer size mismatch vs pre-release PDB");
    }
}
