#pragma once
#include "cSPBoundingBox.h"
#include "nSPSkinner/cMeshPosition.h"
namespace EA { class LimitStopwatch; }
namespace SP { class cJob; }
namespace nSPSkinner { class cCreatureBone; }
namespace nSPSkinner { class cMesh; }
namespace nSPSkinner { class cPaintBrushDescription; }
namespace nSPSkinner { class cPaintMaterial; }
namespace nSPSkinner { class cPaintParticle; }
namespace nSPSkinner { class cPaintRequest; }
namespace rw { namespace graphics { class Raster; }}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_nSPSkinner__cMeshAORender_.h"
#include "EA/AutoRefCount_nSPSkinner__cMesh_.h"
#include "EA/AutoRefCount_nSPSkinner__cPaintMaterial_.h"
#include "EA/AutoRefCount_nSPSkinner__cPaintRenderer_.h"
#include "EA/AutoRefCount_nSPSkinner__cPaintRequest_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/fixed_vector_eastl__pair_unsigned_int_unsigned_int__8_1_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x34f9d, size=0xfc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSkinObject;
}
class cSPBoundingBox;

namespace nSPSkinner {
    class cPaintSystem : public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    protected:
        EA::AutoRefCount_nSPSkinner__cPaintMaterial_ mpMaterial;  // 0xc
        EA::AutoRefCount_nSPSkinner__cMesh_ mpBakedMesh;  // 0x10
        EA::AutoRefCount_nSPSkinner__cMeshAORender_ mpMeshAORender;  // 0x14
        EA::AutoRefCount_nSPSkinner__cPaintRenderer_ mpRenderer;  // 0x18
        EA::AutoRefCount_nSPSkinner__cPaintRequest_ mCurrentRequest;  // 0x1c
        SP::cSkinObject * mpEditorSkinPart;  // 0x20
        cSPBoundingBox mBounds;  // 0x24
        eastl::vector_nSPSkinner__cPaintParticle_eastl__sp_vector_allocator_ mParticles;  // 0x3c
        unsigned int mTickPosition;  // 0x4c
        unsigned int mRandomSeed;  // 0x50
        unsigned int mSwarmSeed;  // 0x54
        unsigned int mLeftoverMS;  // 0x58
        bool8 mIsRendering;  // 0x5c
        bool8 mNeedsRender;  // 0x5d
        bool8 mNeedsFinalRender;  // 0x5e
        bool8 mIdentityEnabled;  // 0x5f
        unsigned int mTimeSinceLastProgressive;  // 0x60
        unsigned int mOutputTextureInst;  // 0x64
        unsigned int mOutputDiffuseGroup;  // 0x68
        unsigned int mOutputNormSpecGroup;  // 0x6c
        int mDXTQuality;  // 0x70
        bool8 mDownresNMap;  // 0x74
        bool8 mOutputProgressive;  // 0x75
        bool8 mBoostBudget;  // 0x76
        bool8 mIsAOCaptured;  // 0x77
        bool8 mIsAOCapturing;  // 0x78
        bool8 mIsAOEnabled;  // 0x79
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mHACK_VertexToTriVert;  // 0x7c
        eastl::fixed_vector_eastl__pair_unsigned_int_unsigned_int__8_1_ mScriptQueue;  // 0x8c
        unsigned int mScriptIndex;  // 0xe0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpCurrentEffect;  // 0xe4
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mFXWorld;  // 0xe8
        EA::AutoRefCount_SP__cJob_ mParticleTickJob;  // 0xec
        EA::AutoRefCount_SP__cJob_ mBuildMeshJob;  // 0xf0
        EA::AutoRefCount_SP__cTextureInstance_ mEditorAOCache;  // 0xf4
        EA::AutoRefCount_nSPSkinner__cMesh_ mScratchMesh;  // 0xf8
    public:
        cPaintSystem(const nSPSkinner::cPaintSystem *);
        cPaintSystem();
        virtual ~cPaintSystem();
        void Init();
        void Shutdown();
        void Update(unsigned int);
        void SetTarget(nSPSkinner::cPaintMaterial *);
        nSPSkinner::cPaintMaterial * GetTarget();
        nSPSkinner::cMesh * GetMesh();
        SP::cSkinObject * GetCreatureSkin();
        void PrepareMesh();
        int GetBoneIndexFromVertex(unsigned int);
        const nSPSkinner::cCreatureBone * GetBone(int);
        const nSPSkinner::cCreatureBone * GetBoneFromVertex(int);
        cSPMatrix3 GetSurfaceOrientation(unsigned int);
        void AddParticle(nSPSkinner::cPaintBrushDescription *, cSPVector3, unsigned int);
        void AddParticle(nSPSkinner::cPaintBrushDescription *, nSPSkinner::cMeshPosition, unsigned int);
        bool8 IsEffectRunning();
        bool8 IsAmbOccEnabled();
        bool8 IsAmbOccReady();
        rw::graphics::Raster * GetAmbOccRaster();
        bool8 RunPaintRequest(nSPSkinner::cPaintRequest *);
        void CancelPaintRequest(nSPSkinner::cPaintRequest *);
        void ResetEditorAOCache();
        void BoostBudget();
        void HACK_BuildZPRMesh(SP::cSkinObject *, nSPSkinner::cMesh * *);
        void HACK_ImmediateRender();
        int NextRandomInt32();
        float NextRandomUnitFloat();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        static bool8 ParticleTickJobCallback(SP::cJob *, void *);
        static bool8 BuildMeshJobCallback(SP::cJob *, void *);
    protected:
        void HandleUpdateMessage(unsigned int);
        void InitParticle(nSPSkinner::cPaintParticle *, nSPSkinner::cPaintBrushDescription *, nSPSkinner::cMeshPosition, unsigned int);
        void ProcessHit(nSPSkinner::cPaintParticle *, float *);
        void Tick(EA::LimitStopwatch *);
        void SetCreatureSkin(SP::cSkinObject *, bool8);
        void SetOutputTextures(unsigned int, unsigned int, unsigned int, int, bool8, bool8);
        void SetIdentityEnabled(bool8);
        void SetAmbOccEnabled(bool8);
        void QueueScript(unsigned int, unsigned int);
        bool8 IsRunning();
        void Abort();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintSystem) == 0xfc, "nSPSkinner::cPaintSystem size mismatch vs pre-release PDB");
}
