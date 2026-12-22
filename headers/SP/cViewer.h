#pragma once
#include "cSPMatrix4.h"
namespace EA { class RectT_int_; }
namespace SP { class cRenderTargetRectID; }
namespace rw { namespace graphics { class Raster; }}
#include "EA/RectT_int_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPVector4.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x4d36, size=0x174
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataRenderType;
}
#include "cSPColorRGBA.h"
class cSPMatrix4;
class cSPVector4;
namespace rw {
    namespace graphics {
        class Camera;
    }
}

namespace SP {
    class cViewer
    {
    public:
        enum ClearFlags {
            kClearNone = 0,
            kClearColor = 1,
            kClearZ = 2,
            kClearStencil = 4,
            kClearAll = 7,
        };
        cViewer(const SP::cViewer *);
        cViewer();
        ~cViewer();
        bool8 Init(bool8);
        bool8 Shutdown();
        bool8 BeginUpdate();
        void EndUpdate();
        bool8 Copy(const SP::cViewer *, bool8, bool8);
        int GetProjectionType();
        void SetClearColor(const cSPColorRGBA *);
        cSPColorRGBA GetClearColor();
        void Clear(unsigned int);
        void SetViewport(const EA::RectT_int_ *);
        void SetViewport(unsigned short, unsigned short, unsigned short, unsigned short);
        EA::RectT_int_ GetViewport();
        void GetViewOffset(float *, float *);
        void SetViewOffset(float, float);
        void SetFieldOfView(float);
        float GetFieldOfView();
        void SetViewWindow(float, float);
        void GetViewWindow(float *, float *);
        void SetOrthoView(float, float);
        void GetOrthoView(float *, float *);
        void SetAspectRatio(float);
        float GetAspectRatio();
        void SetNearClip(float);
        float GetNearClip();
        void SetFarClip(float);
        float GetFarClip();
        bool8 OverrideProjection();
        void SetRenderTarget(const SP::cRenderTargetRectID *, bool8);
        void SetRaster(rw::graphics::Raster *);
        rw::graphics::Raster * GetRaster();
        void SetDepthRaster(rw::graphics::Raster *);
        rw::graphics::Raster * GetDepthRaster();
        void SetRenderType(int, int);
        int GetRenderType();
        int GetRenderTypeVariation();
        void SetMaterialLODs(const cSPVector4 *);
        cSPVector4 GetMaterialLODs();
        void SetTransform(const cSPMatrix4 *);
        void SetTransform(const cSPTransform *);
        void GetTransform(cSPTransform *);
        const cSPMatrix4 * GetCameraToWorldTransform();
        const cSPMatrix4 * GetWorldToCameraTransform();
        const cSPMatrix4 * GetCameraToClipTransform();
        const cSPMatrix4 * GetWorldToClipTransform();
        const cSPMatrix4 * GetClipToWorldTransform();
        bool8 GetWorldLineFromScreenCoords(float, float, cSPVector3 *, cSPVector3 *);
        bool8 GetWorldLineFromCursor(cSPVector3 *, cSPVector3 *);
        bool8 GetWorldRayFromScreenCoords(float, float, cSPVector3 *, cSPVector3 *);
        bool8 GetWorldRayFromCursor(cSPVector3 *, cSPVector3 *);
        cSPVector3 GetScreenEdgePosition(const cSPVector3 *);
        cSPVector3 ProjectPoint(const cSPVector3 *);
        cSPVector3 UnprojectPoint(const cSPVector3 *);
        void GetCameraLocationInfo(cSPVector3 *, cSPVector3 *, cSPVector3 *, cSPVector3 *);
        void GetCameraRotationInfo(cSPMatrix3 *);
        rw::graphics::Camera * RWCamera();
        const rw::graphics::Camera * RWCamera() const;
        rw::graphics::Camera * RWCameraFIXME();
        void UpdateTransforms();
        void SetTileRender(bool8);
        bool8 GetTileRender();
    protected:
        void UpdateTransformsInternal();
        cSPMatrix4 mCameraToWorldTransform;  // 0x0
        cSPMatrix4 mWorldToCameraTransform;  // 0x40
        cSPMatrix4 mCameraToClipTransform;  // 0x80
        cSPMatrix4 mWorldToClipTransform;  // 0xc0
        cSPMatrix4 mClipToWorldTransform;  // 0x100
        cSPColorRGBA mClearColor;  // 0x140
        int mRenderType;  // 0x150
        int mRenderTypeVariation;  // 0x154
        SP::cShaderDataRenderType * mShaderDataRT;  // 0x158
        cSPVector4 mMaterialLODs;  // 0x15c
        bool8 mTileRender;  // 0x16c
        rw::graphics::Camera * mCamera;  // 0x170
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cViewer) == 0x174, "SP::cViewer size mismatch vs pre-release PDB");
}
