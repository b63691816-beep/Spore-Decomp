#pragma once
#include "cSPBoundingBox.h"
namespace SP { class cCSAThumbnailInfo; }
namespace SP { class cEditorsThumbnailInfo; }
namespace SP { class cGameThumbnailInfo; }
namespace SP { class cIModelWorld; }
namespace SP { class cPaletteThumbnailInfo; }
namespace SP { class cRenderStats; }
namespace SP { class cRenderTargetRectID; }
namespace SP { class cViewer; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_cSPBoundingBox_eastl__sp_vector_allocator_; }
namespace eastl { class vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator____eastl__sp_vector_allocator_; }
namespace eastl { class vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___; }
#include "EA/COM/IRefCount.h"
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_int_EA__AutoRefCount_SP__cMaterialInfo___.h"
#include "eastl/pair_int_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPBoundingBox_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator_.h"
#include "eastl/vector_eastl__pair_int_int__eastl__allocator_.h"
#include "eastl/vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__a_95a19c40.h"
#include "eastl/vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl_3b55caa5.h"
#include "eastl/vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__ea_a554e908.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4020e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIThumbnailManager : public EA::COM::IRefCount
    {
    public:
        enum tSplatterVariants {
            kSplatterDiffuseOnly = 0,
            kSplatterDiffuseBakeInfo = 1,
            kSplatterDiffuseBakeInfoNormalMap = 2,
        };
        enum tRTRasterIDs {
            kShadowTargetRaster = 0,
        };
        enum tPostProcessEffects {
            kEffectNone = 0,
            kEffectWaterMark = 1,
            kEffectSepia = 2,
            kEffectCartoon = 3,
            kEffectDepthOfField = 4,
            kEffectAndyWarhol = 5,
            kEffectThumbnail = 6,
            kEffectThumbnailNoDropShadow = 7,
        };
        enum tPlanetImpostorType {
            kWaterPlanet = 0,
            kIcePlanet = 1,
            kLavaPlanet = 2,
        };
        enum tFramingTypes {
            kFrameSimplest = 0,
            kFrameDualFrustum = 1,
            kFrameFrustmPlanes = 2,
        };
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void FrameBoundingBoxPalette(const cSPBoundingBox *, SP::cViewer *, unsigned int, float) = 0;
        virtual void GetThumbRectID(SP::cRenderTargetRectID *) = 0;
        virtual void CapturePaletteThumbnail(SP::cIModelWorld *, SP::cPaletteThumbnailInfo *) = 0;
        virtual void CaptureEditorsThumbnail(SP::cIModelWorld *, SP::cEditorsThumbnailInfo *) = 0;
        virtual void CaptureCSAPhotos(SP::cIModelWorld *, SP::cIModelWorld *, SP::cCSAThumbnailInfo *) = 0;
        virtual void CaptureGameThumbnail(SP::cIModelWorld *, SP::cGameThumbnailInfo *) = 0;
        virtual void CaptureBESplatter(unsigned int, const SP::cRenderTargetRectID *, const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, const eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ *, const eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ *, const eastl::vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator____eastl__sp_vector_allocator_ *, const eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ *, unsigned int, bool8, int, int, const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *) = 0;
        virtual void GatherAOPasses(unsigned int, unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *) = 0;
        virtual bool8 CaptureAO(const SP::cRenderTargetRectID *, SP::cIModelWorld *, const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, unsigned int, unsigned int, bool8) = 0;
        virtual bool8 CaptureAOCE(unsigned int, unsigned int, const cSPBoundingBox *, unsigned int, unsigned int, int) = 0;
        virtual void GenerateTimelineImages(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int) = 0;
        virtual void FrameBoundingBoxThumbnail(const cSPBoundingBox *, SP::cViewer *, unsigned int, const float) = 0;
        virtual void FrameBBoxes(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *, SP::cViewer *, unsigned int, const cSPVector3 *, const float, const float) = 0;
        virtual void DownsampleGIF(SP::cViewer *, const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *) = 0;
        virtual void DownSampleRT(const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *) = 0;
        virtual void TerrainBlurFilterDraw(const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *) = 0;
        cIThumbnailManager(const SP::cIThumbnailManager *);
        cIThumbnailManager();
        virtual ~cIThumbnailManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIThumbnailManager) == 0x4, "SP::cIThumbnailManager size mismatch vs pre-release PDB");
}
