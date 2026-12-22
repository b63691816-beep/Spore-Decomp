#pragma once
namespace SP { class cSPUIRolloverTribe; }
#include "SP/cFishingHotSpot.h"
#include "eastl/rbtree_node_base.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "cSPQuaternion.h"
#include "SP/CreatureEffects/eCreatureAge.h"
#include "SP/HutLocations.h"
#include "SP/cCubeMapIndex.h"
#include "SP/eTribeToolClass.h"
#include "SP/eTribeToolType.h"
#include "SP/eBundleType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cActionCircle.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cReservationGrid.h"
#include "SP/eAttitudeTypes.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cCubeMapIndex; }
namespace SP { class cGameBundle; }
namespace SP { class cHerd; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cLocation; }
namespace SP { class cOrnament; }
namespace SP { class cPlayer; }
namespace SP { class cPropertyList; }
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cSPTribeArchetypeData; }
namespace SP { class cTotemPole; }
namespace SP { class cTribeHut; }
namespace SP { class cTribeTool; }
namespace SP { enum eTribeToolType; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cSpatialObject___eastl__sp_vector_allocator_; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "SP/cCommunity.h"
#include "SP/cGameBundleContainer.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSPIdentity.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cLocation_.h"
#include "EA/AutoRefCount_SP__cOrnament_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/AutoRefCount_SP__cTotemPole_.h"
#include "EA/AutoRefCount_SP__cTribeHut_.h"
#include "EA/AutoRefCount_SP__cTribePlanner_.h"
#include "EA/AutoRefCount_SP__cTribeTool_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_enum_SP__eTribeToolType_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cEmptyBubble_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSpatialObject___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTribeChatArea_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12a8c, size=0x1820
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cActionCircle;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cReservationGrid;
}
namespace SP {
    class cSpeciesProfile;
}
namespace SP {
    class cTribeData;
}
namespace SP {
    class cUfoReactionHelper;
}
namespace SP {
    enum eAttitudeTypes;
}
class cSPVector3;

namespace SP {
    class cTribe : public SP::cCommunity, public SP::cSpatialObject, public SP::cInteractionTarget, public SP::cGameBundleContainer, public SP::cSPIdentity
    {
    public:
        enum eProximity {
            kNear = 0,
            kFar = 1,
            kUnknown = 2,
        };
        enum ePersonality {
            kHawk = 0,
            kDove = 1,
            kPreacher = 2,
            kNone = 3,
            kPersonalityCount = 4,
        };
        class cTribeExchange
        {
        public:
            cTribeExchange();
            uint64 mTime;  // 0x0
            unsigned int mInteractionID;  // 0x8
            unsigned int mOtherTribe;  // 0xc
            bool8 mbInitiator;  // 0x10
            bool8 mbSuccess;  // 0x11
        };
        cTribe(const SP::cTribe *);
        cTribe();
        virtual ~cTribe();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        SP::cTribe::ePersonality GetPersonality();
        static bool8 sFreeWill;  // static const/member (value not captured)
        static const SP::cSPTribeArchetypeData * GetTribeArchetypeData(unsigned int);
        static bool8 LoadTribeArchetypeData();
        SP::cTribe::eProximity GetProximityToWater();
        void SetProximityToWater(SP::cTribe::eProximity);
        virtual void Init(const cSPVector3 *, int, int, bool8);
        virtual void Shutdown();
        virtual void NoteTerrainChange();
        virtual void SetPosition(const cSPVector3 *);
        virtual void SetOrientation(const cSPQuaternion *);
        virtual bool8 PostDataLoad(unsigned int);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 GetIsPlayerOwned();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 CheckAndReplaceData();
        virtual EA::COM::InterfaceId GetIID();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual cSPVector3 GetCenter();
        virtual cSPVector3 GetPoliticalCenter();
        virtual float GetZoningRadius();
        virtual const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * GetStructures();
        virtual const eastl::vector_EA__AutoRefCount_SP__cSPCreatureBase__eastl__sp_vector_allocator_ * GetInhabitants();
        virtual SP::cPlayer * GetPlayer();
        virtual const cSPVector3 * GetCommunityPosition();
        virtual cSPVector3 GetBundlePosition(SP::cGameBundle *);
        virtual void OnAddItem(SP::cGameBundle *);
        virtual void OnRemoveItem();
        virtual const eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ * GetMembers();
        virtual eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * GetSelectableObjectVector();
        unsigned int GetAdultPopulation();
        unsigned int GetPopulationIncludingBabies();
        virtual SP::cSPCreatureCitizen * AddCreature(SP::CreatureEffects::eCreatureAge);
        SP::cSPCreatureCitizen * CreateCreature(SP::CreatureEffects::eCreatureAge);
        void AddExistingCreature(SP::cSPCreatureCitizen *);
        virtual void RemoveCreature(SP::cSPCreatureCitizen *, bool8);
        virtual void ForceRemoveCreature(SP::cSPCreatureCitizen *);
        virtual void TransferCreature(SP::cSPCreatureCitizen *, SP::cTribe *);
        SP::cSPCreatureCitizen * FindIdleMember(float);
        void TriggerIdleMemberBehavior(uint64, float, unsigned int, const cSPVector3 *, unsigned int);
        void SetStimuli(uint64, float, EA::COM::IUnknown32 *);
        const SP::cSpeciesProfile * GetSpecies(SP::eTribeToolType);
        void SetSpecies(const SP::cSpeciesProfile *, SP::eTribeToolType);
        bool8 GetSpeciesKey(EA::ResourceMan::Key *);
        SP::cSPCreatureCitizen * GetChieftain();
        void SetChieftain(SP::cSPCreatureCitizen *);
        void PromoteChieftain(SP::cSPCreatureCitizen *);
        bool8 IsHerbivore();
        bool8 IsCarnivore();
        bool8 CanFish();
        SP::eBundleType GetBundleTypeForMouthType();
        bool8 IsRoboTribe();
        void UpdateRoboTribeness();
        bool8 GetIsVisualized();
        void SetIsVisualized(bool8);
        void NotifyAttacked(unsigned int);
        void SetAbandoned(bool8);
        bool8 IsAbandoned();
        void SetTribeArchetype(unsigned int);
        unsigned int GetTribeArchetype();
        float GetPlayerRelationship();
        unsigned int GetMaxPopulation();
        bool8 GetNextPreferredTool(SP::eTribeToolType *);
        virtual int GetFoodStores();
        void CheckFoodTutorialComplete();
        bool8 ReadyForMating();
        void RestartPopulationTimer();
        void StopPopulationTimer();
        void StartPopulationTimer();
        virtual void InitRelationships();
        virtual SP::cTribeHut * GetHut();
        virtual const SP::cTribeHut * GetHut() const;
        virtual unsigned int GetHutUpgradeLevel();
        virtual bool8 UpgradeHut();
        void ChooseNewHutModel();
        virtual SP::cTribeTool * CreateTool(SP::eTribeToolType);
        virtual void RemoveTool(SP::cTribeTool *);
        virtual eastl::vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_ * GetToolVector();
        virtual const eastl::vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_ * GetToolVector() const;
        const eastl::vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_ * GetSocialToolVector();
        SP::cTribeTool * GetToolOfType(SP::eTribeToolType);
        bool8 HasTool(SP::eTribeToolClass);
        bool8 HasTool(SP::eTribeToolType);
        SP::cTribeTool * GetBackupTool(SP::eTribeToolType);
        const cSPVector3 * FindAndReserveToolPosition(SP::eTribeToolType, int *, SP::cSPCreatureCitizen *);
        void UnReserveToolPosition(SP::eTribeToolType, int);
        void UpdateToolPosition(SP::eTribeToolType);
        void ResetDefaultToolPlacement(SP::eTribeToolType);
        bool8 CanPlaceToolAt(SP::cTribeTool *, cSPVector3, eastl::vector_SP__cSpatialObject___eastl__sp_vector_allocator_ *);
        SP::cActionCircle * GetToolLayout();
        SP::cActionCircle * GetToolPacking(SP::eTribeToolType);
        void ResetToolLayout();
        void ReserveToolsSlots(bool8);
        void GetFeaturedTool(EA::ResourceMan::Key *);
        void CheckForBuildingRepairs();
        SP::cPropertyList * GetTribeLayout();
        void CheatMotives();
        void SetPitInUse(bool8);
        bool8 GetPitInUse();
        void SetEntranceInUse(bool8);
        bool8 GetEntranceInUse();
        const cSPVector3 * GetFireIdlePos();
        float GetHappiness();
        void UpdateCursorAttachment(cSPUIRolloverTribe *);
        void AddToSelectableObjects(SP::cSPCreatureCitizen *);
        void RemoveFromSelectableObjects(SP::cSPCreatureCitizen *);
        void UpdateColor();
        void RecordInteraction(unsigned int, SP::cTribe *, uint64, bool8, bool8);
        SP::cTribe::cTribeExchange GetLastInteraction(unsigned int, SP::cTribe *);
        SP::cUfoReactionHelper * GetUfoReactionHelper();
        SP::cReservationGrid * GetRGrid();
        void UpdateGridAndHutArea(float);
        void SetupChatAreas();
        void SetLowLODRep(SP::cTribeData *);
        SP::cTribeData * GetLowLODRep();
        void UpdateLowLODRep();
        void AddPanicBubble(const cSPVector3 *, float, unsigned int);
        cSPVector3 GetHutLocation(SP::HutLocations);
        void UpdateToolPositions();
        bool8 RefreshToolPositions();
        SP::cLocation * GetPatrolArea();
        const cSPVector3 * GetClosestWater();
        float GetClosestWaterDistance();
        const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ * GetClosestForests();
        SP::cOrnament * GetDomesticatedAnimalsPen();
        SP::cHerd * GetDomesticatedAnimalsHerd();
        bool8 InitDomesticatedAnimalsHerd();
        SP::cOrnament * GetEggPen();
        void SetEggFoodValue(float);
        float GetEggFoodValue();
        SP::cTotemPole * GetTotemPole();
        bool8 SetupTotemPole();
        bool8 AllBuildingsDestroyed();
        bool8 HutDestroyed();
        static const unsigned int kFishGridSeedResolution;  // static const/member (value not captured)
        static unsigned int MapKeyFromIndex(SP::cCubeMapIndex);
        static unsigned int SetupHotSpot(cSPVector3, bool8);
        static void DrawHotSpots(cSPVector3);
        static unsigned int HotSpotGetClosest(cSPVector3, float);
        static cSPVector3 HotSpotPosition(unsigned int);
        static void HotSpotGetFish(unsigned int, float *, float *);
        static void HotSpotDeltaFish(unsigned int, float);
        static void HotSpotsShutdown();
        static void FishingRegister(SP::cTribe *);
        static void HotSpotsUpdate(float);
        EA::AutoRefCount_SP__cOrnament_ mpFoodMat;  // 0x1dc
        bool8 mbMotiveCheatOn;  // 0x1e0
        float mRSquareSize;  // 0x1e4
        unsigned int mCurrentVignetteInstanceId;  // 0x1e8
        SP::cGonzagoTimer mVignetteTimer;  // 0x1f0
        EA::AutoRefCount_SP__cHitSphere_ mpFoodHitSphere;  // 0x210
        EA::AutoRefCount_SP__cTribePlanner_ mpPlanner;  // 0x214
        eastl::vector_SP__cTribeChatArea_eastl__sp_vector_allocator_ mChatAreas;  // 0x218
        eastl::vector_SP__cEmptyBubble_eastl__sp_vector_allocator_ mPanicBubbles;  // 0x228
        SP::eAttitudeTypes mAttitudeTowardPlayerTribe;  // 0x238
        float mEggPenFoodValue;  // 0x23c
    private:
        static float GetLuckAtIndex(SP::cCubeMapIndex *);
        float GetLuck(unsigned int);
        EA::AutoRefCount_SP__cPropertyList_ mTribeLayout;  // 0x240
        SP::cSPCreatureCitizen * AddCreatureInternal(SP::CreatureEffects::eCreatureAge, bool8);
        void AddExistingCreatureInternal(SP::cSPCreatureCitizen *, bool8);
        void RemoveCreatureInternal(SP::cSPCreatureCitizen *);
        SP::cSPCreatureCitizen * PickAPeon();
        SP::cTribeData * mpLowLODRep;  // 0x244
        EA::AutoRefCount_SP__cLocation_ mpTribePatrolArea;  // 0x248
        cSPVector3 mHutLocations[36];  // 0x24c
        bool8 mbCheckedForWater;  // 0x270
        bool8 mbCheckedForForests;  // 0x271
        cSPVector3 mClosestWater;  // 0x274
        float mClosestWaterDistance;  // 0x280
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mClosestForests;  // 0x284
        SP::cTribe::ePersonality mPersonality;  // 0x294
        SP::cTribe::eProximity mProximityToWater;  // 0x298
        unsigned int mUpgradeLevel;  // 0x29c
        float mZoningRadius;  // 0x2a0
        bool8 mbRoboTribe;  // 0x2a4
        unsigned int mRoboPopulationCount;  // 0x2a8
        bool8 mbVisualized;  // 0x2ac
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mTribeMembers;  // 0x2b0
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ mSelectableMembers;  // 0x2c0
        EA::AutoRefCount_SP__cTribeHut_ mpHut;  // 0x2d0
        eastl::vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_ mTools;  // 0x2d4
        eastl::vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_ mSocialTools;  // 0x2e4
        eastl::map_enum_SP__eTribeToolType_SP__cActionCircle_eastl__less_enum_SP__eTribeToolType__eastl__allocator_ mToolActionCircles;  // 0x2f4
        SP::cActionCircle mToolLayout;  // 0x310
        cSPVector3 mFireIdlePos;  // 0x36c
        SP::cGonzagoTimer mPopulationTimer;  // 0x378
        SP::cGonzagoTimer mTimer;  // 0x398
        unsigned int mTribeArchetype;  // 0x3b8
        bool8 mPitInUse;  // 0x3bc
        bool8 mEntranceInUse;  // 0x3bd
        bool8 mAbandoned;  // 0x3be
        bool8 mbAddedModelFootprint;  // 0x3bf
        SP::cReservationGrid mRGrid;  // 0x3c0
        SP::cTribe::cTribeExchange mTrackedInteracions[96];  // 0x16c8
        SP::cUfoReactionHelper * mpUfoReactionHelper;  // 0x1728
        const SP::cSpeciesProfile * mpSpecies[13];  // 0x172c  (was [52] in PDB dump: dim was bytes, sizeof(const SP::cSpeciesProfile *)=4)
        spstl::sp_fixed_vector<EA::ResourceMan::Key,13> mSpeciesKeys;  // 0x1760
        EA::AutoRefCount_SP__cOrnament_ mpDomesticatedAnimalsPen;  // 0x1810
        EA::AutoRefCount_SP__cOrnament_ mpEggPen;  // 0x1814
        EA::AutoRefCount_SP__cHerd_ mpDomesticatedAnimalsHerd;  // 0x1818
        EA::AutoRefCount_SP__cTotemPole_ mpTotemPole;  // 0x181c
    public:
        static spstl::fixed_vector_map<unsigned int,SP::cFishingHotSpot,10,1,eastl::less_unsigned_int_ > sFishHotSpots;  // static const/member (value not captured)
        static SP::cGonzagoTimer sFishTimer;  // static const/member (value not captured)
        static uint64 sFishEndTime;  // static const/member (value not captured)
        static EA::Random::RandomLinearCongruential sFishingLuckRandomizer;  // static const/member (value not captured)
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribe) == 0x1820, "SP::cTribe size mismatch vs pre-release PDB");
}
