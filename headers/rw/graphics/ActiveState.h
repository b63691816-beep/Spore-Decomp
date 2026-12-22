#pragma once
#include "rw/graphics/D3D9RenderTarget.h"
#include "rw/graphics/FogType.h"
#include "rw/graphics/LightsArrayType.h"
#include "rw/graphics/PrimitiveType.h"
#include "rw/graphics/rwgD3D9StreamData.h"
#include "rw/math/vpu/MatrixType.h"
namespace rw { namespace graphics { class Camera; }}
namespace rw { namespace graphics { class Light; }}
namespace rw { namespace graphics { class LightsArrayType; }}
namespace rw { namespace graphics { class Palette; }}
namespace rw { namespace graphics { class Raster; }}
namespace rw { namespace graphics { class Shader; }}
namespace rw { namespace graphics { class VertexDescriptor; }}
namespace rw { namespace math { namespace vpu { class Matrix44; }}}
namespace rw { namespace math { namespace vpu { class Matrix44Affine; }}}
// Generated from App1.pdb TPI stream - type_index=0x6134, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class ActiveState
        {
        public:
            static unsigned int Initialize();
            static void Release();
            static void Reset();
            static const unsigned int GetRenderFrame();
            static void SetTransform(const rw::math::vpu::Matrix44Affine *, const rw::math::vpu::MatrixType);
            static const rw::math::vpu::Matrix44Affine * GetTransform();
            static const rw::math::vpu::MatrixType GetTransformType();
            static void SetTransposeTransform(const rw::math::vpu::Matrix44Affine *);
            static const rw::math::vpu::Matrix44Affine * GetTransposeTransform();
            static void SetInverseTransform(const rw::math::vpu::Matrix44Affine *);
            static const rw::math::vpu::Matrix44Affine * GetInverseTransform();
            static void SetInverseNormalizedTransform(const rw::math::vpu::Matrix44Affine *);
            static const rw::math::vpu::Matrix44Affine * GetInverseNormalizedTransform();
            static void SetViewMatrix(const rw::math::vpu::Matrix44Affine *);
            static const rw::math::vpu::Matrix44Affine * GetViewMatrix();
            static void SetProjectionMatrix(const rw::math::vpu::Matrix44Affine *);
            static const rw::math::vpu::Matrix44Affine * GetProjectionMatrix();
            static void SetViewProjectionMatrix(const rw::math::vpu::Matrix44Affine *);
            static const rw::math::vpu::Matrix44Affine * GetViewProjectionMatrix();
            static void SetViewProjectionTransposeMatrix(const rw::math::vpu::Matrix44Affine *);
            static const rw::math::vpu::Matrix44Affine * GetViewProjectionTransposeMatrix();
            static void SetCamera(const rw::graphics::Camera *);
            static const rw::graphics::Camera * GetCamera();
            static void SetVertexDescriptor(const rw::graphics::VertexDescriptor *);
            static const rw::graphics::VertexDescriptor * GetVertexDescriptor();
            static void SetLight(const rw::graphics::Light *, const unsigned int);
            static const rw::graphics::Light * GetLight(const unsigned int);
            static const unsigned int GetNumLights();
            static const rw::graphics::Light * GetFirstLight();
            static const rw::graphics::LightsArrayType * GetSortedLightArray();
            static void SetMaterialColor(const RwRGBARealTag *);
            static const RwRGBARealTag * GetMaterialColor();
            static unsigned int IsMaterialWhite();
            static void SetAmbientColor(const RwRGBRealTag *);
            static const RwRGBRealTag * GetAmbientColor();
            static unsigned int IsAmbientBlack();
            static void SetShader(const rw::graphics::Shader *);
            static const rw::graphics::Shader * GetShader();
            static void SetVertexShader(const void *);
            static const void * GetVertexShader();
            static void SetPixelShader(const void *);
            static const void * GetPixelShader();
            static void SetShaderState(unsigned short, const void *);
            static const void * GetShaderState(unsigned short);
            static unsigned int HasShaderStateChanged(unsigned short);
            static void SetShaderStateChanged(unsigned short);
            static void SetAllShaderStatesChanged();
            static void DispatchShader();
            static void FindLights();
            static void CheckUVMapping();
            static void ShaderDataSetDirty(unsigned short);
            static void ShaderDataClearDirty(unsigned short);
            static unsigned int ShaderDataIsDirty(unsigned short);
            static void SetTexture(unsigned int, const rw::graphics::Raster *);
            static void SetTextureNoCheck(unsigned int, const rw::graphics::Raster *);
            static void VertexDescriptorChange(const rw::graphics::VertexDescriptor *);
            static IDirect3D9 * m_d3d9;  // static const/member (value not captured)
            static HWND__ * m_windowHandle;  // static const/member (value not captured)
            static _D3DPRESENT_PARAMETERS_ m_presentParams;  // static const/member (value not captured)
            static IDirect3DDevice9 * m_d3d9Device;  // static const/member (value not captured)
            static IDirect3DQuery9 * m_previousFramesEvents[8];  // static const/member (value not captured)
            static IDirect3DIndexBuffer9 * m_lastIndexBufferUsed;  // static const/member (value not captured)
            static rw::graphics::rwgD3D9StreamData m_lastStreamDataUsed[48];  // static const/member (value not captured)
            static rw::math::vpu::MatrixType m_transformType;  // static const/member (value not captured)
            static rw::math::vpu::Matrix44Affine * m_transform;  // static const/member (value not captured)
            static const rw::math::vpu::Matrix44 * m_transposedTransform;  // static const/member (value not captured)
            static const rw::math::vpu::Matrix44Affine * m_inverseTransform;  // static const/member (value not captured)
            static const rw::math::vpu::Matrix44Affine * m_inverseNormalizedTransform;  // static const/member (value not captured)
            static _D3DMATRIX m_viewMatrix;  // static const/member (value not captured)
            static _D3DMATRIX m_projectionMatrix;  // static const/member (value not captured)
            static _D3DMATRIX m_viewProjectionMatrix;  // static const/member (value not captured)
            static _D3DMATRIX m_viewProjectionTransposeMatrix;  // static const/member (value not captured)
            static rw::graphics::D3D9RenderTarget m_renderTarget[32];  // static const/member (value not captured)
            static void * m_depthStencilSurface;  // static const/member (value not captured)
            static _D3DVIEWPORT9 m_viewport;  // static const/member (value not captured)
            static const rw::graphics::Shader * m_shader;  // static const/member (value not captured)
            static const void * m_vertexShader;  // static const/member (value not captured)
            static const void * m_pixelShader;  // static const/member (value not captured)
            static unsigned int m_shaderFlags;  // static const/member (value not captured)
            static unsigned int m_shaderDataDirty[256];  // static const/member (value not captured)
            static const void * m_shaderData[8192];  // static const/member (value not captured)
            static RwRGBARealTag m_color;  // static const/member (value not captured)
            static unsigned int m_colorIsWhite;  // static const/member (value not captured)
            static RwRGBARealTag m_ambient;  // static const/member (value not captured)
            static unsigned int m_ambientIsBlack;  // static const/member (value not captured)
            static unsigned int m_softStateUpdated;  // static const/member (value not captured)
            static unsigned int m_softStateDelta;  // static const/member (value not captured)
            static unsigned int m_renderStateDelta[28];  // static const/member (value not captured)
            static unsigned int m_paletteDelta;  // static const/member (value not captured)
            static unsigned int m_rasterDelta;  // static const/member (value not captured)
            static unsigned int m_textureStageStateDelta[68];  // static const/member (value not captured)
            static unsigned int m_samplerStateDelta[68];  // static const/member (value not captured)
            static unsigned int m_renderStateShadow[840];  // static const/member (value not captured)
            static const rw::graphics::Palette * m_paletteShadow;  // static const/member (value not captured)
            static const rw::graphics::Raster * m_rasterShadow[68];  // static const/member (value not captured)
            static unsigned int m_textureStageStateShadow[132][2244];  // static const/member (value not captured)
            static unsigned int m_samplerStateShadow[56][952];  // static const/member (value not captured)
            static int m_numLights;  // static const/member (value not captured)
            static const rw::graphics::Light * m_light[32];  // static const/member (value not captured)
            static rw::graphics::LightsArrayType m_lightsArray;  // static const/member (value not captured)
            static unsigned int m_renderFrame;  // static const/member (value not captured)
            static unsigned char m_numUsedUV;  // static const/member (value not captured)
            static unsigned int m_UVUsed;  // static const/member (value not captured)
            static unsigned char m_UVMapping[17];  // static const/member (value not captured)
            static rw::graphics::FogType m_fogType;  // static const/member (value not captured)
            static RwRGBRealTag m_fogColor;  // static const/member (value not captured)
            static float m_fogStartDensity;  // static const/member (value not captured)
            static float m_fogEnd;  // static const/member (value not captured)
            static _D3DMATERIAL9 m_lastMaterialFF;  // static const/member (value not captured)
            static rw::graphics::PrimitiveType m_primitiveType;  // static const/member (value not captured)
            static const rw::graphics::VertexDescriptor * m_vertexDescriptor;  // static const/member (value not captured)
            static int64 m_timeSinceStart;  // static const/member (value not captured)
        };

        static_assert(sizeof(ActiveState) == 0x1, "rw::graphics::ActiveState size mismatch vs pre-release PDB");
    }
}
