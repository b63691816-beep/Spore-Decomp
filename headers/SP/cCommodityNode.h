#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCivilization; }
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cMWModel; }
namespace SP { class cSpatialObject; }
namespace SP { class cVehicle; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cVehicle_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1305c, size=0x208
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCommodityNodeData;
}
namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cCommodityNode : public SP::cGameData, public SP::cSpatialObject, public SP::cCombatant
    {
    public:
        enum tMineState {
            kMineStateInvalid = -1,
            kMineStateStart = 0,
            kMineStateNone = 0,
            kMineStateBuilding = 1,
            kMineStateFadeIn = 2,
            kMineStateIdle = 3,
            kMineStateActive = 4,
            kMineStateDestroyed = 5,
            kMineStateFadeOut = 6,
            kMineStateCount = 7,
        };
        enum tMessages {
            kCommodityNodeOwnerChange = 87570142,
            kCommodityNodeUnderAttack = 90002905,
        };
        enum tCaptureType {
            kCaptureTypeInvalid = -1,
            kCaptureTypeStart = 0,
            kCaptureTypeConstruct = 0,
            kCaptureTypeMilitary = 1,
            kCaptureTypeReligious = 2,
            kCaptureTypeEconomicBuy = 3,
            kCaptureTypeEconomicBribe = 4,
            kCaptureTypeCount = 5,
        };
        cCommodityNode(const SP::cCommodityNode *);
        cCommodityNode();
        virtual ~cCommodityNode();
        virtual void SetPoliticalID(unsigned int);
        float Harvest(bool8);
        float ResourceFractionRemaining();
        void Regenerate(float);
        void QueueHarvester(SP::cVehicle *);
        SP::cVehicle * HarvesterQueueFront();
        void RemoveFromQueue(SP::cVehicle *);
        bool8 IsBeingMined();
        virtual float GetRadius();
        virtual void SetPosition(const cSPVector3 *);
        virtual void Shutdown();
        void SetTerrainModel(SP::cMWModel *);
        SP::cMWModel * GetTerrainModel();
        SP::cCivilization * GetOwnerCivilization();
        SP::cCommodityNode::tMineState GetCurrentMineState();
        void SetCurrentMineState(SP::cCommodityNode::tMineState);
        unsigned int GetMineStateTimeout();
        void SetMineStateTimeout(unsigned int);
        SP::cVehicle * GetConstructingVehicle();
        void SetConstructingVehicle(SP::cVehicle *);
        void ResetConstructingVehicle();
        unsigned int GetConstructingPoliticalID();
        void SetConstructingPoliticalID(unsigned int);
        void ResetConstructingPoliticalID();
        float GetConstructingPercent();
        unsigned int GetCapturePoliticalID();
        void SetCapturePoliticalID(unsigned int);
        void ResetCapturePoliticalID();
        unsigned int GetConvertPoliticalID();
        void SetConvertPoliticalID(unsigned int);
        void ResetConvertPoliticalID();
        unsigned int GetBuyPoliticalID();
        void SetBuyPoliticalID(unsigned int);
        void ResetBuyPoliticalID();
        float GetCapturePercent();
        float GetConvertPercent();
        float GetBuyPercent();
        void ConstructMineImmediately(unsigned int);
        void StartConstructingMine(unsigned int, SP::cVehicle *);
        void StopConstructingMine();
        void DestroyMine();
        void InitModel();
        void InitFirstTime();
        void SetFadeInComplete();
        bool8 IsLandedProjectile();
        void SetLandedProjectile(bool8);
        bool8 IsNewCapture();
        void SetNewCapture(bool8);
        void ConvertMineToCiv(unsigned int, SP::cCommodityNode::tCaptureType);
        uint64 GetLastAttackOnPlayerOwnedNodeStartTime();
        void SetLowLODRep(SP::cCommodityNodeData *);
        SP::cCommodityNodeData * GetLowLODRep();
    protected:
        void ConvertMineToCivInternal(unsigned int, SP::cCommodityNode::tCaptureType);
    public:
        void UpdateNode();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        static void ScatterOnPlanet();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcCommodityNode_ReadWrite[0];  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 PostDataLoad(unsigned int);
        virtual bool8 LoadModel(SP::cIModelWorld *);
    protected:
        float mResourcePoints;  // 0x148
        float mMaxResourcePoints;  // 0x14c
        EA::AutoRefCount_SP__cHitSphere_ mpHitSphere;  // 0x150
        EA::AutoRefCount_SP__cMWModel_ mpTerrainModel;  // 0x154
        EA::AutoRefCount_SP__cVehicle_ mConstructingVehicle;  // 0x158
        bool8 mbMineInitialized;  // 0x15c
        bool8 mbFadeInStarted;  // 0x15d
        bool8 mbFadeInComplete;  // 0x15e
        bool8 mbFiredProjectile;  // 0x15f
        bool8 mbLandedProjectile;  // 0x160
        bool8 mbNewCapture;  // 0x161
        SP::cCommodityNode::tMineState mMineState;  // 0x164
        SP::cGonzagoTimer mMineStateTimer;  // 0x168
        unsigned int mMineStateTimeout;  // 0x188
        SP::cGonzagoTimer mIncomeTimer;  // 0x190
        unsigned int mConstructingPoliticalID;  // 0x1b0
        unsigned int mCapturePoliticalID;  // 0x1b4
        unsigned int mConvertPoliticalID;  // 0x1b8
        unsigned int mBuyPoliticalID;  // 0x1bc
        float mCapturePercent;  // 0x1c0
        float mConvertPercent;  // 0x1c4
        float mBuyPercent;  // 0x1c8
        eastl::deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_ mHarvesterQueue;  // 0x1cc
        uint64 mLastAttackOnPlayerOwnedNodeStartTime;  // 0x1f8
        SP::cCommodityNodeData * mpLowLODRep;  // 0x200
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCommodityNode) == 0x208, "SP::cCommodityNode size mismatch vs pre-release PDB");
}
