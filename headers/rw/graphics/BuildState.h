#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/graphics/Shader.h"
#include "rw/ResourceDescriptor.h"
#include "rw/graphics/Behaviour.h"
#include "rw/graphics/D3D9UVMapping.h"
#include "rw/graphics/FogType.h"
#include "rw/graphics/PrimitiveType.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/math/vpu/MatrixType.h"
namespace rw { class Resource; }
namespace rw { namespace graphics { class Mesh; }}
// Generated from App1.pdb TPI stream - type_index=0x60ff, size=0x1250
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class RwRGBARealTag;
class RwRGBRealTag;
namespace rw {
    namespace graphics {
        enum FogType;
    }
}
namespace rw {
    namespace graphics {
        class Light;
    }
}
namespace rw {
    namespace graphics {
        class Palette;
    }
}
namespace rw {
    namespace graphics {
        enum PrimitiveType;
    }
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}
namespace rw {
    namespace graphics {
        class Shader;
    }
}
namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            enum MatrixType;
        }
    }
}

namespace rw {
    namespace graphics {
        class BuildState
        {
        public:
        class D3D9ShaderDataInfo
            {
            public:
                unsigned int id;  // 0x0
                const void * buffer;  // 0x4
                unsigned short size;  // 0x8
                unsigned short alignment;  // 0xa
                unsigned short type;  // 0xc
                rw::graphics::Behaviour behaviour;  // 0x10
            };
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int);
            static rw::graphics::BuildState * Initialize(const rw::Resource *, unsigned int, unsigned int);
            void Release();
            void SetMaterialColor(const RwRGBARealTag *, rw::graphics::Behaviour);
            const RwRGBARealTag GetMaterialColor();
            unsigned int HasMaterialColor();
            void SetTransform(const rw::math::vpu::Matrix44Affine *, const rw::math::vpu::MatrixType, rw::graphics::Behaviour);
            rw::math::vpu::Matrix44Affine GetTransform();
            unsigned int HasTransform();
            void SetPrimitiveType(rw::graphics::PrimitiveType, rw::graphics::Behaviour);
            rw::graphics::PrimitiveType GetPrimitiveType();
            unsigned int HasPrimitiveType();
            void SetVertexDescriptor(const rw::graphics::VertexDescriptor *, rw::graphics::Behaviour);
            const rw::graphics::VertexDescriptor * GetVertexDescriptor();
            unsigned int HasVertexDescriptor();
            void SetDeviceState(_D3DRENDERSTATETYPE, unsigned int, rw::graphics::Behaviour);
            unsigned int GetDeviceState(_D3DRENDERSTATETYPE);
            unsigned int HasDeviceState(_D3DRENDERSTATETYPE);
            void SetShaderState(unsigned short, const void *, unsigned int, unsigned int, rw::graphics::Shader::DataType, rw::graphics::Behaviour);
            void GetShaderState(unsigned short, void *, unsigned int);
            unsigned int HasShaderState(unsigned short);
            void SetRaster(unsigned int, const rw::graphics::Raster *, rw::graphics::Behaviour);
            const rw::graphics::Raster * GetRaster(unsigned int);
            unsigned int HasRaster(unsigned int);
            void SetRasterState(unsigned int, _D3DSAMPLERSTATETYPE, unsigned int, rw::graphics::Behaviour);
            unsigned int GetRasterState(unsigned int, _D3DSAMPLERSTATETYPE);
            unsigned int HasRasterState(unsigned int, _D3DSAMPLERSTATETYPE);
            void D3D9Copy(const rw::graphics::BuildState *);
            void D3D9Add(const rw::graphics::BuildState *);
            void D3D9Subtract(const rw::graphics::BuildState *);
            void D3D9SetAmbient(const RwRGBRealTag *, rw::graphics::Behaviour);
            const RwRGBRealTag * D3D9GetAmbient();
            void D3D9ClearAmbient();
            unsigned int D3D9HasAmbient();
            void D3D9SetLight(unsigned int, const rw::graphics::Light *, rw::graphics::Behaviour);
            const rw::graphics::Light * D3D9GetLight(unsigned int);
            void D3D9ClearLight(unsigned int);
            void D3D9ClearAllLights();
            unsigned int D3D9HasLight(unsigned int);
            unsigned int D3D9HasWhichLights();
            void D3D9SetMaterialColor(const RwRGBARealTag *, rw::graphics::Behaviour);
            const RwRGBARealTag * D3D9GetMaterialColor();
            void D3D9ClearMaterialColor();
            unsigned int D3D9HasMaterialColor();
            void D3D9SetRenderState(unsigned int, unsigned int, rw::graphics::Behaviour);
            unsigned int D3D9GetRenderState(unsigned int);
            void D3D9ClearRenderState(unsigned int);
            unsigned int D3D9HasRenderState(unsigned int);
            void D3D9SetRaster(unsigned int, const rw::graphics::Raster *, rw::graphics::Behaviour);
            const rw::graphics::Raster * D3D9GetRaster(unsigned int);
            void D3D9ClearRaster(unsigned int);
            unsigned int D3D9HasRaster(unsigned int);
            unsigned int D3D9HasDynamicRaster(unsigned int);
            void D3D9SetPalette(const rw::graphics::Palette *, rw::graphics::Behaviour);
            const rw::graphics::Palette * D3D9GetPalette();
            void D3D9ClearPalette();
            unsigned int D3D9HasPalette();
            void D3D9SetTextureStageState(unsigned int, unsigned int, unsigned int, rw::graphics::Behaviour);
            unsigned int D3D9GetTextureStageState(unsigned int, unsigned int);
            void D3D9ClearTextureStageState(unsigned int, unsigned int);
            unsigned int D3D9HasTextureStageState(unsigned int, unsigned int);
            void D3D9SetSamplerState(unsigned int, unsigned int, unsigned int, rw::graphics::Behaviour);
            unsigned int D3D9GetSamplerState(unsigned int, unsigned int);
            void D3D9ClearSamplerState(unsigned int, unsigned int);
            unsigned int D3D9HasSamplerState(unsigned int, unsigned int);
            const rw::graphics::Shader * D3D9GetShader();
            unsigned int D3D9HasShader();
            void D3D9SetTransform(const rw::math::vpu::Matrix44Affine *, rw::math::vpu::MatrixType, rw::graphics::Behaviour);
            const rw::math::vpu::Matrix44Affine * D3D9GetTransform();
            rw::math::vpu::MatrixType D3D9GetTransformType();
            void D3D9ClearTransform();
            unsigned int D3D9HasTransform();
            unsigned int D3D9IsTransformCopied();
            void D3D9SetUVMapping(unsigned int, rw::graphics::D3D9UVMapping, rw::graphics::Behaviour);
            rw::graphics::D3D9UVMapping D3D9GetUVMapping(unsigned int);
            unsigned int D3D9HasUVMapping();
            void D3D9ClearUVMapping();
            void D3D9SetShaderData(unsigned int, const void *, unsigned int, unsigned int, rw::graphics::Shader::DataType, rw::graphics::Behaviour);
            const void * D3D9GetShaderData(unsigned int);
            unsigned int D3D9HasShaderData();
            unsigned int D3D9GetMaxShaderData();
            const rw::graphics::BuildState::D3D9ShaderDataInfo * D3D9GetShaderDataInfo(unsigned int);
            const rw::graphics::BuildState::D3D9ShaderDataInfo * D3D9FindShaderDataInfoFromID(unsigned int);
            void D3D9RemoveShaderDataInfo(unsigned int);
            void SortShaderDataByID();
            void RemapShaderDataIDs(unsigned short (__near_c *)(unsigned short));
            void D3D9SetFogType(rw::graphics::FogType, rw::graphics::Behaviour);
            rw::graphics::FogType D3D9GetFogType();
            void D3D9ClearFogType();
            unsigned int D3D9HasFogType();
            void D3D9SetFogColor(const RwRGBRealTag *, rw::graphics::Behaviour);
            const RwRGBRealTag * D3D9GetFogColor();
            void D3D9ClearFogColor();
            unsigned int D3D9HasFogColor();
            void D3D9SetFogStart(float, rw::graphics::Behaviour);
            float D3D9GetFogStart();
            void D3D9ClearFogStart();
            unsigned int D3D9HasFogStart();
            void D3D9SetFogEnd(float, rw::graphics::Behaviour);
            float D3D9GetFogEnd();
            void D3D9ClearFogEnd();
            unsigned int D3D9HasFogEnd();
            void D3D9SetFogDensity(float, rw::graphics::Behaviour);
            float D3D9GetFogDensity();
            void D3D9ClearFogDensity();
            unsigned int D3D9HasFogDensity();
            void D3D9ClearFogStates();
            unsigned int D3D9HasFogStates();
            unsigned int D3D9HasFogData();
            void D3D9SetPrimitiveType(rw::graphics::PrimitiveType, rw::graphics::Behaviour);
            rw::graphics::PrimitiveType D3D9GetPrimitiveType();
            void D3D9SetVertexDescriptor(const rw::graphics::VertexDescriptor *, rw::graphics::Behaviour);
            const rw::graphics::VertexDescriptor * D3D9GetVertexDescriptor();
            unsigned int D3D9HasVertexDescriptor();
            void D3D9ClearVertexDescriptor();
            unsigned int D3D9GetSoftStateFlags();
            unsigned int D3D9GetRasterFlags();
            unsigned int D3D9GetRenderStateFlags(unsigned int);
            unsigned int D3D9GetTextureStageStateFlags(unsigned int);
            unsigned int D3D9GetSamplerStateFlags(unsigned int);
            unsigned int D3D9HasDynamicState();
            unsigned int D3D9GetStaticSoftStateFlags();
            unsigned int D3D9GetStaticRasterFlags();
            unsigned int D3D9GetStaticPaletteFlag();
            unsigned int D3D9GetStaticRenderStateFlags(unsigned int);
            unsigned int D3D9GetStaticTextureStageStateFlags(unsigned int);
            unsigned int D3D9GetStaticSamplerStateFlags(unsigned int);
            static rw::graphics::VertexDescriptor * D3D9CreateVertexDescriptorFromMesh(const rw::graphics::Mesh *);
        private:
            BuildState(const rw::graphics::BuildState *);
            BuildState();
            ~BuildState();
            void D3D9UpdateSoftStateBehaviour(unsigned int, rw::graphics::Behaviour);
            rw::graphics::Behaviour D3D9GetSoftStateBehaviour(unsigned int);
            unsigned int m_softStateDirty;  // 0x0
            unsigned int m_softStateDynamic;  // 0x4
            unsigned int m_softStateDynamicShared;  // 0x8
            unsigned int m_softStateExternal;  // 0xc
            rw::math::vpu::MatrixType m_transformType;  // 0x10
            const rw::math::vpu::Matrix44Affine * m_transform;  // 0x14
            rw::math::vpu::Matrix44Affine m_transformLocalCopy;  // 0x20
            const rw::graphics::Shader * m_shader;  // 0x60
            RwRGBARealTag m_color;  // 0x64
            RwRGBRealTag m_ambient;  // 0x74
            const rw::graphics::Light * m_light[8];  // 0x80  (was [32] in PDB dump: dim was bytes, sizeof(const rw::graphics::Light *)=4)
            unsigned int m_renderStateDirty[7];  // 0xa0  (was [28] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int m_renderStateDynamic[7];  // 0xbc  (was [28] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int m_renderState[210];  // 0xd8  (was [840] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned char m_uvMapping[17];  // 0x420
            unsigned int m_rasterDirty;  // 0x434
            unsigned int m_rasterDynamic;  // 0x438
            const rw::graphics::Raster * m_raster[17];  // 0x43c  (was [68] in PDB dump: dim was bytes, sizeof(const rw::graphics::Raster *)=4)
            unsigned int m_paletteDirty;  // 0x480
            unsigned int m_paletteDynamic;  // 0x484
            const rw::graphics::Palette * m_palette;  // 0x488
            unsigned int m_textureStageStateDirty[17];  // 0x48c  (was [68] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int m_textureStageStateDynamic[17];  // 0x4d0  (was [68] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int m_textureStageState[561];  // 0x514  (was [132][2244] in PDB dump: 2nd dim was bytes; real size 0x8c4)
            unsigned int m_samplerStateDirty[17];  // 0xdd8  (was [68] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int m_samplerStateDynamic[17];  // 0xe1c  (was [68] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int m_samplerState[238];  // 0xe60  (was [56][952] in PDB dump: 2nd dim was bytes; real size 0x3b8)
            rw::graphics::FogType m_fogType;  // 0x1218
            float m_fogStartDensity;  // 0x121c
            float m_fogEnd;  // 0x1220
            RwRGBRealTag m_fogColor;  // 0x1224
            rw::graphics::PrimitiveType m_primType;  // 0x1230
            const rw::graphics::VertexDescriptor * m_vdesc;  // 0x1234
            unsigned int m_maxShaderData;  // 0x1238
            rw::graphics::BuildState::D3D9ShaderDataInfo m_shaderData[1];  // 0x123c  (was [20] in PDB dump: dim was bytes, sizeof(D3D9ShaderDataInfo)=20)
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BuildState) == 0x1250, "rw::graphics::BuildState size mismatch vs pre-release PDB");
    }
}
