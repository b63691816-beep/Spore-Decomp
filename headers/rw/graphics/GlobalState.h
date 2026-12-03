#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/graphics/Raster.h"
#include "rw/graphics/AlphaTestFunction.h"
#include "rw/graphics/AlphaTestReference.h"
#include "rw/graphics/BlendMode.h"
#include "rw/graphics/CullMode.h"
#include "rw/graphics/D3D9UVMapping.h"
#include "rw/graphics/FogType.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/math/vpu/MatrixType.h"
namespace rw { namespace graphics { class Light; }}
namespace rw { namespace graphics { class Palette; }}
namespace rw { namespace graphics { class Raster; }}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
// Generated from App1.pdb TPI stream - type_index=0x638e, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class GlobalState
        {
        public:
            static void SetAmbient(const RwRGBRealTag *);
            static void SetBlendMode(rw::graphics::BlendMode);
            static void SetMaterialColor(const RwRGBARealTag *);
            static void SetCullMode(rw::graphics::CullMode);
            static void SetFogColor(const RwRGBRealTag *);
            static void SetFogDensity(float);
            static void SetFogType(rw::graphics::FogType);
            static void SetFogFarDistance(float);
            static void SetFogNearDistance(float);
            static void SetLight(unsigned int, const rw::graphics::Light *);
            static void SetTransform(const rw::math::vpu::Matrix44Affine *, rw::math::vpu::MatrixType);
            static void SetZTestEnable(unsigned int);
            static void SetZWriteEnable(unsigned int);
            static void SetRaster(unsigned int, const rw::graphics::Raster *);
            static void SetRaster(const rw::graphics::Raster *);
            static void SetRasterAddressU(rw::graphics::Raster::Addressing);
            static void SetRasterAddressV(rw::graphics::Raster::Addressing);
            static void SetRasterFilter(rw::graphics::Raster::Filter);
            static void SetAlphaTestFunction(rw::graphics::AlphaTestFunction);
            static void SetAlphaTestReference(rw::graphics::AlphaTestReference);
            static void SetColorWriteEnable(unsigned int);
            static RwRGBRealTag GetAmbient();
            static rw::graphics::BlendMode GetBlendMode();
            static RwRGBARealTag GetMaterialColor();
            static rw::graphics::CullMode GetCullMode();
            static RwRGBRealTag GetFogColor();
            static float GetFogDensity();
            static rw::graphics::FogType GetFogType();
            static float GetFogFarDistance();
            static float GetFogNearDistance();
            static const rw::graphics::Light * GetLight(unsigned int);
            static rw::math::vpu::Matrix44Affine GetTransform();
            static unsigned int GetZTestEnable();
            static unsigned int GetZWriteEnable();
            static const rw::graphics::Raster * GetRaster(unsigned int);
            static const rw::graphics::Raster * GetRaster();
            static rw::graphics::Raster::Addressing GetRasterAddressU();
            static rw::graphics::Raster::Addressing GetRasterAddressV();
            static rw::graphics::Raster::Filter GetRasterFilter();
            static rw::graphics::AlphaTestFunction GetAlphaTestFunction();
            static rw::graphics::AlphaTestReference GetAlphaTestReference();
            static unsigned int GetColorWriteEnable();
            static void SetDeviceState(_D3DRENDERSTATETYPE, unsigned int);
            static unsigned int GetDeviceState(_D3DRENDERSTATETYPE);
            static void SetRasterState(unsigned int, _D3DSAMPLERSTATETYPE, unsigned int);
            static unsigned int GetRasterState(unsigned int, _D3DSAMPLERSTATETYPE);
            static void DirtyAll();
            static void Dispatch();
            static void SetPalette(const rw::graphics::Palette *);
            static const rw::graphics::Palette * GetPalette();
            static void D3D9SetRenderState(const unsigned int, const unsigned int);
            static unsigned int D3D9GetRenderState(const unsigned int);
            static void D3D9SetRaster(const unsigned int, const rw::graphics::Raster *);
            static const rw::graphics::Raster * D3D9GetRaster(const unsigned int);
            static void D3D9SetTextureStageState(const unsigned int, const unsigned int, const unsigned int);
            static unsigned int D3D9GetTextureStageState(const unsigned int, const unsigned int);
            static void D3D9SetSamplerState(const unsigned int, const unsigned int, const unsigned int);
            static unsigned int D3D9GetSamplerState(const unsigned int, const unsigned int);
            static void D3D9SetTransform(const rw::math::vpu::Matrix44Affine *, const rw::math::vpu::MatrixType, const unsigned int);
            static void D3D9SetUVMapping(unsigned int, rw::graphics::D3D9UVMapping);
            static rw::graphics::D3D9UVMapping D3D9GetUVMapping(unsigned int);
            static unsigned int D3D9Start();
            static void D3D9InitializeBitShiftTable();
            static void D3D9Reset();
            static void D3D9Sync();
            static void D3D9ForcedSetRenderState(const unsigned int, const unsigned int);
            static void D3D9AddSoftStateFlags(unsigned int);
            static void D3D9AddRasterFlags(unsigned int);
            static void D3D9AddPaletteFlag();
            static void D3D9AddRenderStateFlags(unsigned int, unsigned int);
            static void D3D9AddTextureStageStateFlags(unsigned int, unsigned int);
            static void D3D9AddSamplerStateFlags(unsigned int, unsigned int);
        private:
            static void D3D9SoftStateDispatch(unsigned int);
            static void D3D9RenderStateDispatch();
            static void D3D9TextureStageStateDispatch();
            static void D3D9SamplerStateDispatch();
            static void D3D9RasterDispatch();
            static void D3D9PaletteDispatch();
            static void D3D9ClearDirtyFlags();
            static void D3D9Initialize();
            static unsigned int m_softStateDirty;  // static const/member (value not captured)
            static rw::math::vpu::MatrixType m_transformType;  // static const/member (value not captured)
            static rw::math::vpu::Matrix44Affine * m_transform;  // static const/member (value not captured)
            static rw::math::vpu::Matrix44Affine m_transformLocalCopy;  // static const/member (value not captured)
            static RwRGBARealTag m_color;  // static const/member (value not captured)
            static RwRGBRealTag m_ambient;  // static const/member (value not captured)
            static const rw::graphics::Light * m_light[32];  // static const/member (value not captured)
            static unsigned int m_renderStateDirty[28];  // static const/member (value not captured)
            static unsigned int m_renderState[840];  // static const/member (value not captured)
            static unsigned char m_uvMapping[17];  // static const/member (value not captured)
            static unsigned int m_rasterStageDirty;  // static const/member (value not captured)
            static const rw::graphics::Raster * m_raster[68];  // static const/member (value not captured)
            static unsigned int m_paletteDirty;  // static const/member (value not captured)
            static const rw::graphics::Palette * m_palette;  // static const/member (value not captured)
            static unsigned int m_textureStageStateDirty[68];  // static const/member (value not captured)
            static unsigned int m_textureStageState[132][2244];  // static const/member (value not captured)
            static unsigned int m_samplerStateDirty[68];  // static const/member (value not captured)
            static unsigned int m_samplerState[56][952];  // static const/member (value not captured)
            static rw::graphics::FogType m_fogType;  // static const/member (value not captured)
            static float m_fogStartDensity;  // static const/member (value not captured)
            static float m_fogEnd;  // static const/member (value not captured)
            static RwRGBRealTag m_fogColor;  // static const/member (value not captured)
        };

        static_assert(sizeof(GlobalState) == 0x1, "rw::graphics::GlobalState size mismatch vs pre-release PDB");
    }
}
