#pragma once
#include "SP/eGameMode.h"
#include "eastl/unary_function_SP__cObstacleManager__cAlphaObjectData_bool_.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace Messaging { class MessageBasic_7_; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class Obstacle; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cMWModel; }
namespace SP { class cProjectedFootprint; }
namespace eastl { class fixed_hash_multimap_unsigned___int64_EA__AutoRefCount_SP__Obstacle__256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_; }
namespace eastl { class pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstacle____0_0__eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstacle____0_0___; }
namespace eastl { class vector_SP__Obstacle___eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cTreeClumpData___eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__Obstacle_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/Messaging/MessageBasic_7_.h"
#include "eastl/bitset_5_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_SP__Obstacle___.h"
#include "eastl/equal_to_SP__cMWModel___.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP_d5a9214e.h"
#include "eastl/fixed_hash_multimap_unsigned___int64_EA__AutoRefCount_SP__Obstacle__256_257_1_eastl__hash__d981b1e3.h"
#include "eastl/hash_SP__Obstacle___.h"
#include "eastl/hash_SP__cMWModel___.h"
#include "eastl/hash_map_EA__ResourceMan__Key_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__equal_t_d0eadcd5.h"
#include "eastl/hash_map_SP__cMWModel___SP__cProjectedFootprint_eastl__hash_SP__cMWModel____eastl__equal_t_b68c2922.h"
#include "eastl/hash_multimap_EA__ResourceMan__Key_SP__cProjectedFootprint_EA__ResourceMan__KeyHash_eastl__6598cd08.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstacle____0_0_.h"
#include "eastl/pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Ob_de289e44.h"
#include "eastl/pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstacle___.h"
#include "eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTreeClumpData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xd801, size=0x4ef4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cHierGrid;
}
class cSPVector3;

namespace SP {
    class cObstacleManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum tObstacleManagerFlags {
            kFlagObstaclesEnabled = 0,
            kFlagLowLODObstaclesEnabled = 1,
            kFlagObstacleClicking = 2,
            kFlagOcclusionAlpha = 3,
            kFlagSetFruitOnModelAttachment = 4,
            kMaxObstacleManagerFlags = 5,
        };
        class cAlphaObjectData
        {
        public:
            cAlphaObjectData(const SP::cObstacleManager::cAlphaObjectData *);
            cAlphaObjectData(cSPVector3, float, bool8);
            cSPVector3 mPos;  // 0x0
            float mRadius;  // 0xc
            bool8 mbPreciseOcclusion;  // 0x10
        };
        class cAlphaObjPosMatch : public eastl::unary_function_SP__cObstacleManager__cAlphaObjectData_bool_
        {
        public:
            cSPVector3 mPos;  // 0x0
            cAlphaObjPosMatch(const SP::cObstacleManager::cAlphaObjPosMatch *);
            cAlphaObjPosMatch(const cSPVector3 *);
            bool8 operator()(const SP::cObstacleManager::cAlphaObjectData *);
        };
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        cObstacleManager(const SP::cObstacleManager *);
        cObstacleManager();
        virtual ~cObstacleManager();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        void ShutdownForGame();
        void InitForPlanet();
        void ShutdownForPlanet();
        void InitHierGrid();
        void ShutdownHierGrid();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void ApplyModeSpecificSettings(SP::eGameMode);
        const eastl::fixed_hash_multimap_unsigned___int64_EA__AutoRefCount_SP__Obstacle__256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ * GetObstacles();
        bool8 IsInsideObstacleNearAvatar(const cSPVector3 *, float);
        void FindObstaclesInRadius(const cSPVector3 *, eastl::vector_SP__Obstacle___eastl__sp_vector_allocator_ *, unsigned int, float, bool8, cSPVector3 *);
        int CountObstaclesInRadius(const cSPVector3 *, float, bool8);
        void FindObstaclesInRadiusPrecise(const cSPVector3 *, float, unsigned int, eastl::vector_SP__Obstacle___eastl__sp_vector_allocator_ *);
        int FindObstaclesAlongLine(const cSPVector3 *, const cSPVector3 *, float, eastl::vector_SP__Obstacle___eastl__sp_vector_allocator_ *, bool8);
        uint64 MakeObstacleDataKey(unsigned int, unsigned int);
        SP::Obstacle * GetAssociatedObstacle(uint64, unsigned int);
        void ResetObstacle(SP::Obstacle *);
        void DrawDebugInfo(unsigned int);
        void EnableObstacleClicking(unsigned int, bool8);
        void DisableObstacleClicking();
        void EnableOcclusionAlpha(unsigned int);
        void DisableOcclusionAlpha();
        void EnableLowLODObstacles();
        void DisableLowLODObstacles();
        const SP::cProjectedFootprint * GetObstacleFootprint(const SP::Obstacle *);
        const SP::cProjectedFootprint * GetTerrainModelFootprint(SP::cMWModel *, SP::cIModelWorld *);
        const SP::cProjectedFootprint * GetGameModelFootprint(SP::cMWModel *, SP::cIModelWorld *);
        void GetClumpsInArea(const cSPVector3 *, float, eastl::vector_SP__cTreeClumpData___eastl__sp_vector_allocator_ *, bool8);
        bool8 LineIntersectsClump(const cSPVector3 *, const cSPVector3 *, float *, cSPVector3 *, float *);
        const EA::ResourceMan::Key * GetTerrainModelReplacement(const EA::ResourceMan::Key *);
        void AddPositionForAlphaManagement(const cSPVector3 *, float, bool8, bool8);
    private:
        eastl::bitset_5_ mFlags;  // 0x20
        bool8 CalcObstacleOcclusion(const cSPVector3 *, const cSPVector3 *, float, const SP::Obstacle *, bool8, float *, bool8 *);
        void UpdateObstaclesOcclusionAlpha();
        void CalculateObstaclesOcclusionAlpha(const cSPVector3 *, const cSPVector3 *, float, bool8);
        void UpdateObstaclesAlpha();
        void SetAlphaPlantModelWorldActive(bool8);
        bool8 AddObstacleAlphaModel(SP::Obstacle *);
        void RemoveObstacleAlphaModel(SP::Obstacle *);
        bool8 MakeModelFootprint(SP::cProjectedFootprint *, SP::cMWModel *, SP::cIModelWorld *, bool8);
        void InitObstacleClicking();
        void CleanUpObstacleClicking();
        void UpdateObstacleClickBoxes();
        void ReplaceTerrainModels();
        bool8 LoadObstacleDistribute(EA::Messaging::MessageBasic_7_ *, unsigned int);
        bool8 UnloadObstacleDistribute(EA::Messaging::MessageBasic_7_ *, unsigned int);
        bool8 FindMatchingObstacleDistribute(eastl::pair_eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstacle____0_0__eastl__hashtable_iterator_eastl__pair_unsigned___int64_const__EA__AutoRefCount_SP__Obstacle____0_0___ *, uint64, unsigned int);
        void CleanObstacleMultiMapData(eastl::fixed_hash_multimap_unsigned___int64_EA__AutoRefCount_SP__Obstacle__256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ *, uint64);
        SP::Obstacle * GetAvailableObstacle();
        EA::Messaging::AutoHandler mMessageRegistration;  // 0x24
        eastl::fixed_hash_multimap_unsigned___int64_EA__AutoRefCount_SP__Obstacle__256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ mObstacleMap;  // 0x38
        eastl::fixed_hash_multimap_unsigned___int64_EA__AutoRefCount_SP__Obstacle__256_257_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ mRemovedObstacleMap;  // 0x2094
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__Obstacle_,512> mObstaclePool;  // 0x40f0
        spstl::sp_fixed_vector<SP::cObstacleManager::cAlphaObjectData,8> mAlphaObjectManagementData;  // 0x4904
        unsigned int mObstacleTypesForAlpha;  // 0x49b8
        float mAlphaObjectRadiusMultiplier;  // 0x49bc
        float mOcclusionMinAlpha;  // 0x49c0
        float mOcclusionAlphaConvergenceSpeed;  // 0x49c4
        cSPVector3 mOcclusionObstacleRadiusBlendFactor;  // 0x49c8
        float mHeightPercentToCanopyAlpha;  // 0x49d4
        float mCanopyAlphaMultiplier;  // 0x49d8
        float mMaxDistToCanopyAlpha;  // 0x49dc
        float mCameraAlphaRadius;  // 0x49e0
        eastl::fixed_hash_map_SP__Obstacle___float_32_33_1_eastl__hash_SP__Obstacle____eastl__equal_to_SP__Obstacle____0_ mObstaclesAlphaMap;  // 0x49e4
        eastl::hash_multimap_EA__ResourceMan__Key_SP__cProjectedFootprint_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mObstacleModelFootprints;  // 0x4cb4
        eastl::hash_multimap_EA__ResourceMan__Key_SP__cProjectedFootprint_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mGameModelFootprints;  // 0x4cd4
        eastl::hash_map_SP__cMWModel___SP__cProjectedFootprint_eastl__hash_SP__cMWModel____eastl__equal_to_SP__cMWModel____eastl__allocator_0_ mTerrainModelFootprints;  // 0x4cf4
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cMWModel_,32> mPickableObstacles;  // 0x4d14
        unsigned int mPickObstacleTypes;  // 0x4da8
        SP::cHierGrid * mpHierGrid;  // 0x4dac
        eastl::vector_SP__cTreeClumpTracker_eastl__sp_vector_allocator_ mDistributeLocations;  // 0x4db0
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cMWModel_,64> mModelsAwaitingLoad;  // 0x4dc0
        eastl::hash_map_EA__ResourceMan__Key_EA__ResourceMan__Key_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mTerrainModelReplacements;  // 0x4ed4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cObstacleManager) == 0x4ef4, "SP::cObstacleManager size mismatch vs pre-release PDB");
}
