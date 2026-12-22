#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/ResourceDescriptor.h"
#include "rw/math/vpu/Matrix44Affine.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
#include "rw/math/fpu/Vector2Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x63bd, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _D3DVIEWPORT9;
namespace rw {
    namespace graphics {
        class Raster;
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
    namespace graphics {
        class Camera
        {
        public:
        enum Projection {
                PROJECTION_NA = 0,
                PROJECTION_PERSPECTIVE = 1,
                PROJECTION_PARALLEL = 2,
                PROJECTION_PERSPECTIVE_INFINITE = 3,
                PROJECTION_FORCEENUMSIZEINT = 2147483647,
            };
            static rw::ResourceDescriptor GetResourceDescriptor();
            static unsigned int GetAlignment();
            static unsigned int GetSize();
            static rw::graphics::Camera * Initialize(void *, unsigned int);
            static rw::graphics::Camera * Initialize(const rw::Resource *);
            void Release();
            void SetViewOffset(float, float);
            void SetViewWindow(float, float);
            void SetRaster(rw::graphics::Raster *);
            void SetZRaster(rw::graphics::Raster *);
            void SetProjectionType(rw::graphics::Camera::Projection);
            void SetNearClip(float);
            void SetFarClip(float);
            void SetTransform(const rw::math::vpu::Matrix44Affine *);
            void GetViewOffset(float *, float *);
            void GetViewWindow(float *, float *);
            rw::graphics::Raster * GetRaster();
            rw::graphics::Raster * GetZRaster();
            rw::graphics::Camera::Projection GetProjectionType();
            float GetNearClip();
            float GetFarClip();
            rw::math::vpu::Matrix44Affine GetTransform();
            void SetViewport(unsigned short, unsigned short, unsigned short, unsigned short);
            void GetViewport(unsigned short *, unsigned short *, unsigned short *, unsigned short *);
            unsigned int Clear(const RwRGBARealTag *, unsigned int);
            unsigned int BeginUpdate();
            unsigned int EndUpdate();
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            void D3D9SetStencilClear(unsigned int);
            unsigned int D3D9GetStencilClear();
            void D3D9SetRaster(unsigned int, rw::graphics::Raster *);
            rw::graphics::Raster * D3D9GetRaster(unsigned int);
            unsigned int D3D9AttachToWindow(HWND__ *);
            static _D3DMATRIX * D3D9GetViewMatrix();
            static _D3DMATRIX * D3D9GetProjectionMatrix();
            static _D3DMATRIX * D3D9GetViewProjectionMatrix();
            static _D3DMATRIX * D3D9GetTransposedViewProjectionMatrix();
            static void D3D9ReleaseResources();
            static void D3D9RestoreResources();
        private:
            Camera(const rw::graphics::Camera *);
            Camera();
            ~Camera();
            void D3D9SetSurfaces();
            rw::math::vpu::Matrix44Affine m_transform;  // 0x0
            rw::graphics::Raster * m_raster[4];  // 0x40  (was [16] in PDB dump: dim was bytes, sizeof(rw::graphics::Raster *)=4)
            rw::graphics::Raster * m_zbuffer;  // 0x50
            rw::math::fpu::Vector2Template_float_0_ m_viewOffset;  // 0x54
            rw::math::fpu::Vector2Template_float_0_ m_viewWindow;  // 0x5c
            rw::math::fpu::Vector2Template_float_0_ m_recipViewWindow;  // 0x64
            rw::graphics::Camera::Projection m_projectionType;  // 0x6c
            float m_nearPlane;  // 0x70
            float m_farPlane;  // 0x74
            _D3DVIEWPORT9 m_viewport;  // 0x78
            void * m_window;  // 0x90
            unsigned int m_stencilClear;  // 0x94
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Camera) == 0xa0, "rw::graphics::Camera size mismatch vs pre-release PDB");
    }
}
