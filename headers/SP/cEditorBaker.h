#pragma once
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "SP/cEditorBaker_cMuscleInfo.h"
#include "SP/cEditorBaker_cCreatureRebakeData.h"
#include "SP/cEditorBaker_cBlockApproxData.h"
#include "eastl/vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "cSPBoundingBox.h"
namespace SP { class cJob; }
#include "EA/Allocator/StackAllocator.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
#include "EA/Thread/Mutex.h"
#include "SP/cBakeStats.h"
#include "SP/cUnifiedBakeRequest.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cBakeInfo; }
namespace SP { class cEditorResource; }
namespace SP { class cIModelWorld; }
namespace SP { class cPropertyList; }
namespace SP { class cRuntimeCreatureBlock; }
namespace SP { class cSPEditorModel; }
namespace SP { class cSkinObject; }
namespace eastl { class vector_SP__cEditorModelTool_eastl__sp_vector_allocator_; }
namespace eastl { class vector_cSPBoundingBox_eastl__sp_vector_allocator_; }
namespace eastl { class vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_; }
namespace nSPSkinner { class cPaintRequest; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIEditorBaker.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cImageDataVectorRC_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_nSPSkinner__cMetaballDistributor_.h"
#include "EA/AutoRefCount_nSPSkinner__cPaintRequest_.h"
#include "EA/AutoRefCount_nSPSkinner__cTessellator_.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/cPriorityQueue_SP__cUnifiedBakeRequest_8_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__hash_unsigned___int64_ed5d4aef.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/less_int_.h"
#include "eastl/pair_EA__ResourceMan__Key_SP__cBakeInfo_.h"
#include "eastl/pair_int_EA__AutoRefCount_SP__cMaterialInfo___.h"
#include "eastl/pair_int_int_.h"
#include "eastl/set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__EditorUtils__RasterBuffer_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cEditorModelTool_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPBoundingBox_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator_.h"
#include "eastl/vector_eastl__pair_int_int__eastl__allocator_.h"
#include "eastl/vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__a_95a19c40.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl_3b55caa5.h"
#include "eastl/vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__ea_a554e908.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x34a0c, size=0x518
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace SP {
    class cBakeStats;
}
namespace SP {
    class cUnifiedBakeRequest;
}

    #include "eastl/hash_map_unsigned___int64_SP__cEditorBaker__cBlockApproxData___eastl__hash_unsigned___int6_0abe38a4.h"
#include "eastl/vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cEditorBaker : public SP::cIEditorBaker, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        class cPreloadData
        {
        public:
            cPreloadData(const SP::cEditorBaker::cPreloadData *);
            cPreloadData();
            ~cPreloadData();
            void Begin(const EA::ResourceMan::Key *, bool8);
            void Begin(const SP::cEditorResource *, bool8);
            const EA::ResourceMan::Key * GetKey();
            SP::cJob * GetJob();
            bool8 IsComplete();
            void Clear();
            void Tick();
        protected:
            void AddKeyToPreloadList(const EA::ResourceMan::Key *);
            void AddModelInstanceToPreloadList(EA::ResourceMan::Key);
            void AddTextureToPreloadList(unsigned int, unsigned int, int);
            void ClearPreloadBuffer();
            EA::ResourceMan::Key mKey;  // 0x0
            EA::AutoRefCount_SP__cJob_ mJob;  // 0xc
            eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mUnloadedResources;  // 0x10
            eastl::vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__sp_vector_allocator_ mResources;  // 0x20
            eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mTextures;  // 0x30
            EA::AutoRefCount_EA__ResourceMan__IAsyncRequest_ mActiveRequest[24];  // 0x40
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        typedef SP::cEditorBaker_cMuscleInfo cMuscleInfo;
        typedef SP::cEditorBaker_cCreatureRebakeData cCreatureRebakeData;
        typedef SP::cEditorBaker_cBlockApproxData cBlockApproxData;
        class cBlockApproximator
        {
        private:
            SP::cEditorBaker::cBlockApproxData * mData;  // 0x0
            int mNumHandles;  // 0x4
            eastl::pair_int_int_ mOffsetDeltas[8];  // 0x8  (was [64] in PDB dump: dim was bytes, sizeof(eastl::pair_int_int_)=8)
            float mOffsetWeights[8];  // 0x48  (was [32] in PDB dump: dim was bytes, sizeof(float)=4)
            int mTableSize;  // 0x68
        public:
            void Calculate(SP::cEditorBaker::cBlockApproxData *, const float *, int, cSPVector3 *, cSPVector3 *);
        private:
            eastl::pair_int_int_ CalcDeltas(int, int, float, float *);
            void GetValueAtOffset(int, cSPVector3 *, cSPVector3 *);
            void Recurse(int, int, cSPVector3 *, cSPVector3 *);
        public:
            cBlockApproximator();
        };
        cEditorBaker();
        virtual ~cEditorBaker();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Init();
        virtual void PreShutdown();
        virtual void Shutdown();
        virtual void Update();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 IsBakingOrBaked(const EA::ResourceMan::Key *);
        virtual bool8 IsBaked(const EA::ResourceMan::Key *);
        virtual void SetQueueEnabled(bool8);
        virtual int GetQueueSize(unsigned int);
        virtual int GetQueueSize();
        virtual bool8 GetCurrentKey(EA::ResourceMan::Key *);
        virtual void GetQueue(eastl::vector_eastl__pair_EA__ResourceMan__Key_SP__cBakeInfo__eastl__sp_vector_allocator_ *);
        virtual bool8 IsBaking(unsigned int);
        virtual bool8 IsBaking(const EA::ResourceMan::Key *, unsigned int);
        virtual bool8 IsBaking(const EA::ResourceMan::Key *);
        virtual bool8 Cancel(unsigned int);
        virtual bool8 Cancel(const EA::ResourceMan::Key *, unsigned int);
        virtual bool8 Cancel(const EA::ResourceMan::Key *);
        virtual bool8 BakeModel(const EA::ResourceMan::Key *, const SP::cBakeInfo *);
        virtual bool8 QueueBake(const EA::ResourceMan::Key *, const SP::cBakeInfo *);
        virtual bool8 GetBlockApproximation(unsigned int, unsigned int, const float *, int, cSPVector3 *, cSPVector3 *);
        virtual SP::cPropertyList * GetBlockPropertyList(unsigned int, unsigned int);
        virtual SP::cIModelWorld * GetCreatureModelWorld();
        virtual bool8 TessellateSkin(SP::cSkinObject *, float);
        virtual bool8 InterruptForEditorPaintRequest(nSPSkinner::cPaintRequest *);
        virtual bool8 GetTools(const EA::ResourceMan::Key *, eastl::vector_SP__cEditorModelTool_eastl__sp_vector_allocator_ *);
        virtual void PromoteToData(const EA::ResourceMan::Key *, bool8, const wchar_t *);
        virtual const SP::cBakeStats * GetBakeStats();
        virtual const wchar_t * GetStatsString();
        bool8 BakeCreature(const EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key *, const SP::cBakeInfo *);
        bool8 QueueCreaturePaint(SP::cSkinObject *, const SP::cBakeInfo *, EA::COM::IUnknown32 *);
        void DumpProfs();
    protected:
        bool8 BakeModelInternal(SP::cSPEditorModel *, unsigned int, unsigned int, const SP::cBakeInfo *);
        cSPVector3 MoveModelToCenterOfMass(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *, SP::cEditorResource *, bool8, bool8);
        cSPVector3 MoveModelToCenterOfMass(SP::cSPEditorModel *, bool8, bool8);
        cSPVector3 MoveModelToGround(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *, SP::cEditorResource *);
        cSPVector3 MoveModelToGround(SP::cSPEditorModel *);
        void TranslateModel(SP::cSPEditorModel *, cSPVector3);
        void ReloadMuscleData();
        int AddLimbMetaballs(const SP::cRuntimeCreatureBlock *, int, int, unsigned int, unsigned int, unsigned int, int);
        void TranslateBounds(eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ *, cSPVector3);
        void CreateInitialBakedModel(const EA::ResourceMan::Key *);
        void BeginModelPreload(const EA::ResourceMan::Key *);
        void ClearModelPreload();
        void InsertMineralIntoQueue(const EA::ResourceMan::Key *, const SP::cBakeInfo *);
        void FlagBakeComplete(const EA::ResourceMan::Key *, float, float);
        eastl::hash_map_unsigned___int64_EA__AutoRefCount_SP__cPropertyList__eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mPropListMap;  // 0x10
        eastl::hash_map_unsigned___int64_SP__cEditorBaker__cBlockApproxData___eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mBlockInfoMap;  // 0x30
        EA::Allocator::StackAllocator mBlockDataAlloc;  // 0x50
        EA::AutoRefCount_SP__cIModelWorld_ mBakingModelWorld;  // 0x74
        EA::AutoRefCount_SP__cIModelWorld_ mCreatureModelWorld;  // 0x78
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mCreatureEffectsWorld;  // 0x7c
        EA::Thread::Mutex mCreatureSkinMutex;  // 0x80
        EA::AutoRefCount_nSPSkinner__cTessellator_ mTessellator;  // 0xb0
        EA::AutoRefCount_nSPSkinner__cMetaballDistributor_ mDistributor;  // 0xb4
        eastl::vector_SP__cEditorBaker__cMuscleInfo_eastl__sp_vector_allocator_ mMuscleInfo;  // 0xb8
        eastl::vector_float_eastl__sp_vector_allocator_ mMuscleData;  // 0xc8
        bool8 mReloadMuscleData;  // 0xd8
        EA::AutoRefCount_nSPSkinner__cPaintRequest_ mPendingEditorSkinPaint;  // 0xdc
        bool8 mQueueEnabled;  // 0xe0
        int mQueueDisableCount;  // 0xe4
        SP::cPriorityQueue_SP__cUnifiedBakeRequest_8_ mBakeQueue;  // 0xe8
        SP::cUnifiedBakeRequest mCurrent;  // 0x248
        EA::AutoRefCount_nSPSkinner__cPaintRequest_ mCurrentSkinPaint;  // 0x270
        bool8 mCurrentlyBaking;  // 0x274
        bool8 mBakeAmbientOcclusion;  // 0x275
        SP::cEditorBaker::cPreloadData mPreloadData;  // 0x278
        bool8 mWaitingForPreload;  // 0x2d0
        SP::cEditorBaker::cPreloadData mNextPreloadData;  // 0x2d4
        eastl::vector_SP__cEditorBaker__cCreatureRebakeData_eastl__sp_vector_allocator_ mCheckCreatureTextures;  // 0x32c
        eastl::set_EA__ResourceMan__Key_eastl__less_EA__ResourceMan__Key__eastl__allocator_ mCreaturesWithTextures;  // 0x33c
        EA::AutoRefCount_SP__cMWModel_ mBakedModel;  // 0x358
        EA::AutoRefCount_SP__cMWModel_ mRubbleBakedModel;  // 0x35c
        bool8 mBakeLscm;  // 0x360
        bool8 mBakeLscmZpr;  // 0x361
        int mMeshI;  // 0x364
        eastl::basic_string_wchar_t_eastl__allocator_ mExportZPRFullpath;  // 0x368
        EA::AutoRefCount_SP__cPropertyList_ mBakedProps;  // 0x378
        eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mMeshesBeingBaked;  // 0x37c
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mXForms;  // 0x38c
        eastl::vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_ mAnimationData;  // 0x39c
        eastl::vector_EA__AutoRefCount_SP__cMaterialInfo__eastl__sp_vector_allocator_ mMatInfos;  // 0x3ac
        eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ mMeshToMatInfoMap;  // 0x3bc
        eastl::vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator____eastl__sp_vector_allocator_ mRegionToMatInfoMapArray;  // 0x3d0
        eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ mMeshToRegionInfoMap;  // 0x3e0
        eastl::vector_SP__EditorUtils__RasterBuffer_eastl__sp_vector_allocator_ mBakeRasters;  // 0x3f4
        bool8 mBakeRubble;  // 0x404
        int mRubbleType;  // 0x408
        eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ mPaintBakedMeshes;  // 0x40c
        eastl::vector_eastl__vector_map_int_EA__AutoRefCount_SP__cMaterialInfo__eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_EA__AutoRefCount_SP__cMaterialInfo____eastl__allocator____eastl__sp_vector_allocator_ mPaintRegionToMatInfoMapArray;  // 0x41c
        eastl::vector_map_int_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_int__eastl__allocator___ mPaintMeshToRegionInfoMap;  // 0x42c
        bool8 mBakeForPaint;  // 0x440
        unsigned int mPaintBakeInstance;  // 0x444
        unsigned int mPaintBakeGroup;  // 0x448
        bool8 mBakeForMaya;  // 0x44c
        SP::cBakeStats mBakeStats;  // 0x450
        EA::Stopwatch mPreloadTimer;  // 0x488
        EA::Stopwatch mBakeTimer;  // 0x4a0
        bool8 mShowModelStats;  // 0x4b8
        int mTotalCellBakes;  // 0x4bc
        int mTotalCreatureBakes;  // 0x4c0
        int mTotalFloraBakes;  // 0x4c4
        int mTotalBuildingBakes;  // 0x4c8
        int mTotalVehicleBakes;  // 0x4cc
        int mTotalUFOBakes;  // 0x4d0
        float mTotalCellBakeTime;  // 0x4d4
        float mTotalCreatureBakeTime;  // 0x4d8
        float mTotalFloraBakeTime;  // 0x4dc
        float mTotalBuildingBakeTime;  // 0x4e0
        float mTotalVehicleBakeTime;  // 0x4e4
        float mTotalUFOBakeTime;  // 0x4e8
        eastl::basic_string_wchar_t_eastl__allocator_ mBakeName;  // 0x4ec
        EA::Messaging::AutoHandler mAutoMsgHandler;  // 0x4fc
        EA::AutoRefCount_SP__cImageDataVectorRC_ mMips;  // 0x510
        unsigned char mCompressJobCount;  // 0x514
        bool8 mAOStreamMesh;  // 0x515
        static wchar_t * GetBakeQueueStats();
        static eastl::basic_string_wchar_t_eastl__allocator_ sBakeQueueStats;  // static const/member (value not captured)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cEditorBaker) == 0x518, "SP::cEditorBaker size mismatch vs pre-release PDB");
}
