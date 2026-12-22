#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/graphics/Raster.h"
#include "rw/math/vpu/MatrixType.h"
#include "rw/graphics/AlphaTestFunction.h"
#include "rw/graphics/AlphaTestReference.h"
#include "rw/graphics/BlendMode.h"
#include "rw/graphics/CullMode.h"
#include "rw/graphics/D3D9UVMapping.h"
#include "rw/graphics/FogType.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/graphics/PrimitiveType.h"
namespace rw { namespace graphics { class Light; }}
namespace rw { namespace graphics { class Palette; }}
namespace rw { namespace graphics { class Raster; }}
namespace rw { namespace graphics { class VertexDescriptor; }}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
// Generated from App1.pdb TPI stream - type_index=0x6248, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        enum PrimitiveType;
    }
}
namespace rw {
    namespace graphics {
        class Shader;
    }
}

namespace rw {
    namespace graphics {
        class EmbeddedState
        {
        public:
            void SetShader(const rw::graphics::Shader *);
            void SetAlphaTestFunction(const rw::graphics::AlphaTestFunction);
            void SetAlphaTestReference(const rw::graphics::AlphaTestReference);
            void SetAmbient(const RwRGBRealTag *);
            void SetBlendMode(const rw::graphics::BlendMode);
            void SetMaterialColor(const RwRGBARealTag *);
            void SetColorWriteEnable(const unsigned int);
            void SetCullMode(const rw::graphics::CullMode);
            void SetFogColor(const RwRGBRealTag *);
            void SetFogDensity(const float);
            void SetFogType(const rw::graphics::FogType);
            void SetFogFarDistance(const float);
            void SetFogNearDistance(const float);
            void SetLight(const unsigned int, const rw::graphics::Light *);
            void SetRaster(unsigned int, const rw::graphics::Raster *);
            void SetRaster(const rw::graphics::Raster *);
            void SetRasterAddressU(const rw::graphics::Raster::Addressing);
            void SetRasterAddressV(const rw::graphics::Raster::Addressing);
            void SetRasterFilter(const rw::graphics::Raster::Filter);
            void SetTransform(const rw::math::vpu::Matrix44Affine *, const rw::math::vpu::MatrixType);
            void SetZTestEnable(const unsigned int);
            void SetZWriteEnable(const unsigned int);
            const rw::graphics::Shader * GetShader();
            rw::graphics::AlphaTestFunction GetAlphaTestFunction();
            rw::graphics::AlphaTestReference GetAlphaTestReference();
            const RwRGBRealTag GetAmbient();
            rw::graphics::BlendMode GetBlendMode();
            const RwRGBARealTag GetMaterialColor();
            unsigned int GetColorWriteEnable();
            rw::graphics::CullMode GetCullMode();
            const RwRGBRealTag GetFogColor();
            float GetFogDensity();
            rw::graphics::FogType GetFogType();
            float GetFogFarDistance();
            float GetFogNearDistance();
            const rw::graphics::Light * GetLight(const unsigned int);
            rw::graphics::Raster * GetRaster(unsigned int);
            rw::graphics::Raster * GetRaster();
            rw::graphics::Raster::Addressing GetRasterAddressU();
            rw::graphics::Raster::Addressing GetRasterAddressV();
            rw::graphics::Raster::Filter GetRasterFilter();
            rw::math::vpu::Matrix44Affine GetTransform();
            unsigned int GetZTestEnable();
            unsigned int GetZWriteEnable();
            unsigned int HasShader();
            unsigned int HasAlphaTestFunction();
            unsigned int HasAlphaTestReference();
            unsigned int HasAmbient();
            unsigned int HasBlendMode();
            unsigned int HasMaterialColor();
            unsigned int HasColorWriteEnable();
            unsigned int HasCullMode();
            unsigned int HasFogColor();
            unsigned int HasFogDensity();
            unsigned int HasFogType();
            unsigned int HasFogFarDistance();
            unsigned int HasFogNearDistance();
            unsigned int HasLight(const unsigned int);
            unsigned int HasRaster(unsigned int);
            unsigned int HasRaster();
            unsigned int HasRasterAddressU();
            unsigned int HasRasterAddressV();
            unsigned int HasRasterFilter();
            unsigned int HasTransform();
            unsigned int HasZTestEnable();
            unsigned int HasZWriteEnable();
            void SetPrimitiveType(rw::graphics::PrimitiveType);
            rw::graphics::PrimitiveType GetPrimitiveType();
            unsigned int HasPrimitiveType();
            void SetVertexDescriptor(const rw::graphics::VertexDescriptor *);
            const rw::graphics::VertexDescriptor * GetVertexDescriptor();
            unsigned int HasVertexDescriptor();
            void SetDeviceState(_D3DRENDERSTATETYPE, unsigned int);
            unsigned int GetDeviceState(_D3DRENDERSTATETYPE);
            unsigned int HasDeviceState(_D3DRENDERSTATETYPE);
            void SetShaderState(unsigned short, const void *, unsigned int);
            void GetShaderState(unsigned short, void *, unsigned int);
            unsigned int HasShaderState(unsigned short);
            void SetRasterState(unsigned int, _D3DSAMPLERSTATETYPE, unsigned int);
            unsigned int GetRasterState(unsigned int, _D3DSAMPLERSTATETYPE);
            unsigned int HasRasterState(unsigned int, _D3DSAMPLERSTATETYPE);
            void SetPalette(const rw::graphics::Palette *);
            const rw::graphics::Palette * GetPalette();
            unsigned int HasPalette();
            void D3D9SetRenderState(const unsigned int, const unsigned int);
            unsigned int D3D9GetRenderState(const unsigned int);
            unsigned int D3D9HasRenderState(const unsigned int);
            void D3D9SetRaster(const unsigned int, const rw::graphics::Raster *);
            rw::graphics::Raster * D3D9GetRaster(const unsigned int);
            void D3D9SetTextureStageState(const unsigned int, const unsigned int, const unsigned int);
            unsigned int D3D9GetTextureStageState(const unsigned int, const unsigned int);
            unsigned int D3D9HasTextureStageState(const unsigned int, const unsigned int);
            void D3D9SetSamplerState(const unsigned int, const unsigned int, const unsigned int);
            unsigned int D3D9GetSamplerState(const unsigned int, const unsigned int);
            unsigned int D3D9HasSamplerState(const unsigned int, const unsigned int);
            void D3D9SetTransform(const rw::math::vpu::Matrix44Affine *, const rw::math::vpu::MatrixType, const unsigned int);
            const rw::math::vpu::Matrix44Affine * D3D9GetTransform();
            void D3D9SetUVMapping(unsigned int, rw::graphics::D3D9UVMapping);
            rw::graphics::D3D9UVMapping D3D9GetUVMapping(unsigned int);
            unsigned int D3D9HasUVMapping(unsigned int);
            void D3D9SetShaderData(unsigned short, void *, unsigned int, unsigned int);
            const void * D3D9GetShaderData(unsigned short);
            void D3D9SetDirtySoftState(const unsigned int);
            unsigned int D3D9IsDirtySoftState(const unsigned int);
            unsigned int D3D9GetInstanceSize();
        private:
            static const unsigned char * D3D9SkipRenderStates(const unsigned char *);
        protected:
            EmbeddedState(const rw::graphics::EmbeddedState *);
            EmbeddedState();
            ~EmbeddedState();
            unsigned int m_instancedSize;  // 0x0
            rw::graphics::PrimitiveType m_primitiveType;  // 0x4
            unsigned int m_softStateDirty;  // 0x8
            unsigned int m_softStateDelta;  // 0xc
            unsigned int m_hardStateDirty;  // 0x10
            unsigned int m_hardStateDelta;  // 0x14
            const rw::graphics::Shader * m_shader;  // 0x18
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(EmbeddedState) == 0x1c, "rw::graphics::EmbeddedState size mismatch vs pre-release PDB");
    }
}
