#pragma once
// Extracted from SP/cThumbnailManager.h to break circular #includes:
// cThumbnailManager.h needs to #include EA::AutoRefCount_SP__cThumbnailManager__cXxxJob_
// wrappers (used by value as class fields), and those wrappers #include
// SP/cThumbnailManager.h back (for the pointer-typed mpObject) - forcing the nested
// job/info types to be fully defined before cThumbnailManager itself finishes.
// Splitting them out here, included BEFORE cThumbnailManager.h needs them, resolves
// the ordering. Not nested under cThumbnailManager itself - reopening a class from
// outside to add members visible to earlier #includes isn't possible in C++.

#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "EA/RefCountTemplate_int_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cILayer.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cShaderDataEditorShadows.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "eastl/vector_SP__cRenderTargetRectID_eastl__sp_vector_allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_.h"
#include "eastl/vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__ea_a554e908.h"
#include "eastl/vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__a_95a19c40.h"

#include "EA/AutoRefCount_SP__cThumbnailManager__cFilterChainJob_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cThumbnailManager__cJobPostFilter__eastl__sp_vector_allocator_.h"
#include "cSPColorRGBA.h"

namespace EA { class Stopwatch; }
namespace SP { class cIModelWorld; }
namespace SP { class cViewer; }
namespace SP { class cRenderStats; }
namespace rw { namespace graphics { class Raster; } }

namespace SP {
    namespace cThumbnailManager_NestedTypes {
        class cTimelineImage : public EA::RefCountVTemplate_int_
        {
        public:
            cTimelineImage(const SP::cThumbnailManager_NestedTypes::cTimelineImage *);
            cTimelineImage();
            virtual ~cTimelineImage();
            virtual int AddRef();
            virtual int Release();
            unsigned int mCircleId;  // 0x8
            EA::ResourceMan::Key mKey;  // 0xc
            cSPVector2 mPosition;  // 0x18
            float mRotation;  // 0x20
            cSPVector2 mScale;  // 0x24
            unsigned int mLayer;  // 0x2c
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cPaletteJobInfo : public EA::RefCountTemplate_int_
        {
        public:
            SP::cRenderTargetRectID mRectId;  // 0x8
            EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ mPostProcessLayer;  // 0x10
            unsigned int mCameraId;  // 0x14
            unsigned int mWidth;  // 0x18
            unsigned int mHeight;  // 0x1c
            unsigned int mInstance;  // 0x20
            unsigned int mGroup;  // 0x24
            bool8 mUseImageSpaceFraming;  // 0x28
            virtual int AddRef();
            virtual int Release();
            cPaletteJobInfo(const SP::cThumbnailManager_NestedTypes::cPaletteJobInfo *);
            cPaletteJobInfo();
            virtual ~cPaletteJobInfo();
            void Shutdown();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cPaletteThumbnailJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cPaletteThumbnailJob(const SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob *);
            cPaletteThumbnailJob();
            virtual ~cPaletteThumbnailJob();
            void Init(SP::cIModelWorld *, const SP::cViewer *, SP::cThumbnailManager_NestedTypes::cPaletteJobInfo *);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            void SaveThumbnails();
            void FrameThumbnailImageSpace();
        protected:
            bool8 mInitialized;  // 0xc
            EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x10
            SP::cViewer * mViewer;  // 0x14
            SP::cRenderTargetRectID mBoundsRectID;  // 0x18
            unsigned int mTextureSize;  // 0x20
            int mBoundsTextureWidth;  // 0x24
            int mBoundsTextureHeight;  // 0x28
            unsigned char * mTempPixelData;  // 0x2c
            EA::AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_ mInfo;  // 0x30
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cJobPostFilter : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cJobPostFilter(const SP::cThumbnailManager_NestedTypes::cJobPostFilter *);
            cJobPostFilter();
            virtual ~cJobPostFilter();
            void Init(unsigned int, const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *, bool8);
            void Init(bool8);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            bool8 IsInitialized();
            void SetMaterialId(unsigned int);
            void SetSrcRaster(rw::graphics::Raster *);
            void SetSrcRaster(const SP::cRenderTargetRectID *);
            void SetDestRaster(const SP::cRenderTargetRectID *);
            void AddAdditionalRaster(const SP::cRenderTargetRectID *);
            void SetCustomParam(unsigned int, float);
            void SetCustomParamV(unsigned int, const cSPVector4 *);
            void ClearBeforeDraw(cSPColorRGBA);
            void SetOverrideViewport(int, int, int, int, int);
            void PreSetViewport();
        protected:
            unsigned int mMaterialId;  // 0xc
            SP::cRenderTargetRectID mSrcRectID;  // 0x10
            rw::graphics::Raster * mSrcRaster;  // 0x18
            SP::cRenderTargetRectID mDestRectID;  // 0x1c
            eastl::vector_SP__cRenderTargetRectID_eastl__sp_vector_allocator_ mAdditionalRectIDs;  // 0x24
            SP::cViewer * mViewer;  // 0x34
            float mCustomParams[16];  // 0x38  (was [64] in PDB dump: dim was bytes, sizeof(float)=4)
            unsigned int mCallNumber;  // 0x78
            bool8 mInitialized;  // 0x7c
            bool8 mDumpTexture;  // 0x7d
            bool8 mClearBeforeDraw;  // 0x7e
            bool8 mOverrideViewport;  // 0x7f
            int mViewX;  // 0x80
            int mViewY;  // 0x84
            int mViewW;  // 0x88
            int mViewH;  // 0x8c
            int mQuadrant;  // 0x90
            cSPColorRGBA mClearColor;  // 0x94
            bool8 mPreSetViewport;  // 0xa4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cTimelineJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cTimelineJob(const SP::cThumbnailManager_NestedTypes::cTimelineJob *);
            cTimelineJob();
            virtual ~cTimelineJob();
            void Init(const SP::cRenderTargetRectID *, unsigned int, unsigned int, unsigned int, unsigned int);
            void Shutdown();
            void AddImage(SP::cThumbnailManager_NestedTypes::cTimelineImage *);
            unsigned int AddFilter(SP::cThumbnailManager_NestedTypes::cJobPostFilter *);
            void RegisterImages();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
        protected:
            eastl::vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_ mImages;  // 0xc
            eastl::vector_EA__AutoRefCount_SP__cThumbnailManager__cJobPostFilter__eastl__sp_vector_allocator_ mFilters;  // 0x1c
            SP::cViewer * mViewer;  // 0x2c
            SP::cRenderTargetRectID mRectID;  // 0x30
            bool8 mInitialized;  // 0x38
            unsigned int mInstance1;  // 0x3c
            unsigned int mInstance2;  // 0x40
            unsigned int mInstance3;  // 0x44
            unsigned int mGroup;  // 0x48
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cGameThumbJobInfo : public EA::RefCountTemplate_int_
        {
        public:
            unsigned int mRes;  // 0x8
            unsigned int mGroup;  // 0xc
            unsigned int mInstance;  // 0x10
            SP::cRenderTargetRectID mRectId;  // 0x14
            unsigned int mWidth;  // 0x1c
            unsigned int mHeight;  // 0x20
            EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ mPostProcessLayer;  // 0x24
            virtual int AddRef();
            virtual int Release();
            cGameThumbJobInfo(const SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo *);
            cGameThumbJobInfo();
            virtual ~cGameThumbJobInfo();
            void Shutdown();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cGameThumbnailJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cGameThumbnailJob(const SP::cThumbnailManager_NestedTypes::cGameThumbnailJob *);
            cGameThumbnailJob();
            virtual ~cGameThumbnailJob();
            void Init(SP::cIModelWorld *, SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo *);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            void RegisterThumbnail();
        protected:
            bool8 mInitialized;  // 0xc
            EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x10
            SP::cViewer * mViewer;  // 0x14
            EA::AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_ mInfo;  // 0x18
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cFilterChainJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cFilterChainJob(const SP::cThumbnailManager_NestedTypes::cFilterChainJob *);
            cFilterChainJob();
            virtual ~cFilterChainJob();
            void Init();
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            unsigned int AddFilter(SP::cThumbnailManager_NestedTypes::cJobPostFilter *);
            SP::cThumbnailManager_NestedTypes::cJobPostFilter * GetFilter(unsigned int);
            void DrawFilters(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        protected:
            eastl::vector_EA__AutoRefCount_SP__cThumbnailManager__cJobPostFilter__eastl__sp_vector_allocator_ mFilters;  // 0xc
            unsigned int mCurrentLayer;  // 0x1c
            bool8 mInitialized;  // 0x20
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cEditorJobInfo : public EA::RefCountTemplate_int_
        {
        public:
            SP::cRenderTargetRectID mRectId;  // 0x8
            EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ mPostProcessLayer;  // 0x10
            unsigned int mWidth;  // 0x14
            unsigned int mHeight;  // 0x18
            EA::AutoRefCount_SP__cTextureInstance_ mThumbnailTex;  // 0x1c
            virtual int AddRef();
            virtual int Release();
            cEditorJobInfo(const SP::cThumbnailManager_NestedTypes::cEditorJobInfo *);
            cEditorJobInfo();
            virtual ~cEditorJobInfo();
            void Shutdown();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cEditorThumbnailJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cEditorThumbnailJob(const SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob *);
            cEditorThumbnailJob();
            virtual ~cEditorThumbnailJob();
            void Init(SP::cIModelWorld *, const SP::cViewer *, SP::cThumbnailManager_NestedTypes::cEditorJobInfo *);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            void FrameThumbnailImageSpace();
            void SaveThumbnails();
        protected:
            bool8 mInitialized;  // 0xc
            EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x10
            SP::cViewer * mViewer;  // 0x14
            SP::cRenderTargetRectID mBoundsRectID;  // 0x18
            unsigned int mTextureSize;  // 0x20
            int mBoundsTextureWidth;  // 0x24
            int mBoundsTextureHeight;  // 0x28
            unsigned char * mTempPixelData;  // 0x2c
            EA::AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_ mInfo;  // 0x30
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cCSAJobInfo : public EA::RefCountTemplate_int_
        {
        public:
            SP::cRenderTargetRectID mLargeRectId;  // 0x8
            SP::cRenderTargetRectID mSmallRectId;  // 0x10
            SP::cRenderTargetRectID mAntiAliasRectId;  // 0x18
            unsigned int mResLarge;  // 0x20
            unsigned int mResSmall;  // 0x24
            unsigned int mNumTiles;  // 0x28
            unsigned int mPhotoId;  // 0x2c
            unsigned int mGroup;  // 0x30
            unsigned int mInstance;  // 0x34
            bool8 mDump;  // 0x38
            EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ mPostProcessLayer;  // 0x3c
            eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x40
            virtual int AddRef();
            virtual int Release();
            cCSAJobInfo(const SP::cThumbnailManager_NestedTypes::cCSAJobInfo *);
            cCSAJobInfo();
            virtual ~cCSAJobInfo();
            void Shutdown();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cCSAThumbnailJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cCSAThumbnailJob(const SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob *);
            cCSAThumbnailJob();
            virtual ~cCSAThumbnailJob();
            void Init(SP::cIModelWorld *, SP::cIModelWorld *, SP::cThumbnailManager_NestedTypes::cCSAJobInfo *);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            void RenderLargeTiledImage(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            void RegisterThumbnail();
        protected:
            bool8 mInitialized;  // 0xc
            EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x10
            EA::AutoRefCount_SP__cIModelWorld_ mBackgroundModelWorld;  // 0x14
            SP::cViewer * mViewer;  // 0x18
            SP::cViewer * mFilterViewer;  // 0x1c
            EA::AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_ mInfo;  // 0x20
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cBESplatterJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cBESplatterJob(const SP::cThumbnailManager_NestedTypes::cBESplatterJob *);
            cBESplatterJob();
            virtual ~cBESplatterJob();
            void Init();
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            void SetJobInfo(const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, bool8, int, const eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ *, const eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ *, const eastl::vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator____eastl__sp_vector_allocator_ *, const eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ *, const SP::cRenderTargetRectID *, SP::cViewer *, SP::cThumbnailManager_NestedTypes::cFilterChainJob *);
        protected:
            eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mMeshes;  // 0xc
            eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ mMaterialInfos;  // 0x1c
            eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ mMeshToMatInfoMap;  // 0x2c
            eastl::vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator____eastl__sp_vector_allocator_ mRegionToMatInfoMapArray;  // 0x40
            eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ mMeshToRegionInfoMap;  // 0x50
            EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ mPostProcessLayer;  // 0x64
            SP::cRenderTargetRectID mRectID;  // 0x68
            SP::cViewer * mSplatterViewer;  // 0x70
            bool8 mBakeLscm;  // 0x74
            int mMeshI;  // 0x78
            bool8 mInitialized;  // 0x7c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        class cAmbOccJob : public SP::cILayer, public EA::RefCountVTemplate_int_
        {
        public:
            cAmbOccJob(const SP::cThumbnailManager_NestedTypes::cAmbOccJob *);
            cAmbOccJob();
            virtual ~cAmbOccJob();
            void Init(SP::cILayer *, SP::cIModelWorld *, const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, SP::cViewer *, SP::cViewer *, const SP::cRenderTargetRectID *, const SP::cRenderTargetRectID *, unsigned int, bool8);
            void Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
            virtual SP::cILayer * AsLayer();
            void DrawAOMeshes(SP::cViewer *, const SP::cRenderTargetRectID *);
        protected:
            SP::cViewer * mAOShadowMapViewer;  // 0xc
            SP::cViewer * mAOSplatterViewer;  // 0x10
            SP::cRenderTargetRectID mAOShadowMapRectID;  // 0x14
            SP::cRenderTargetRectID mAOSplatterRectID;  // 0x1c
            EA::AutoRefCount_SP__cILayer_ mShadowLayer;  // 0x24
            EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x28
            eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mMeshes;  // 0x2c
            unsigned int mAOPassIndex;  // 0x3c
            bool8 mInitialized;  // 0x40
            SP::cShaderDataEditorShadows mAOShadowShaderData;  // 0x44
            bool8 mStreamToRW;  // 0x54
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

    }
}