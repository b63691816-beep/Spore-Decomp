#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe802, size=0x1a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cDefaultBeamProjectile : public SP::cGameData, public SP::cSpatialObject, public SP::cIProjectile, public SP::cInteractionTarget
    {
    public:
        cDefaultBeamProjectile(const SP::cDefaultBeamProjectile *);
        cDefaultBeamProjectile();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual bool8 Update();
        virtual void Init(SP::cSPSpaceToolData *, int, float, float);
        void SetMaxBeamLength(float);
        void Fire(SP::cCombatant *, const cSPVector3 *);
        void StopBeam();
        virtual float GetProjectileScale();
        virtual void SetProjectileScale(float);
        void UpdateTargetPosition(const cSPVector3 *);
        void GetEndPoints(cSPVector3 *, cSPVector3 *);
        const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ * GetPath();
        void UpdatePathToTarget(SP::cCombatant *);
        cSPVector3 GetFixedAimOffset();
        bool8 IsHittingPlayer();
        bool8 IsHittingCombatant();
        bool8 IsHittingGround();
        bool8 IsHittingWater();
        const cSPQuaternion * GetGroundHitOrienation();
        void SetOrientsToTerrain(bool8);
        bool8 OrientsToTerrain();
        void SetPassesThroughToTerrain(bool8);
        bool8 PassesThroughToTerrain();
        SP::cGameData * GetBeamTarget();
        void ClearBeamTarget();
        EA::AutoRefCount_SP__cSPSpaceToolData_ mTool;  // 0xc8
    private:
        EA::AutoRefCount_SP__cCombatant_ mpSource;  // 0xcc
        cSPVector3 mTargetPosition;  // 0xd0
        cSPVector3 mHitPosition;  // 0xdc
    public:
        bool8 mActionTriggered;  // 0xe8
    private:
        bool8 mbStopBeam;  // 0xe9
        float mMaxBeamLength;  // 0xec
        float mProjectileScale;  // 0xf0
        cSPVector3 mBeamDirection;  // 0xf4
        bool8 mbHittingGround;  // 0x100
        bool8 mbHittingWater;  // 0x101
        bool8 mOrientsToTerrain;  // 0x102
        bool8 mbPassesThroughToTerrain;  // 0x103
        float mDamageRadius;  // 0x104
        float mBeamTurnRate;  // 0x108
        uint64 mMsPerDamagePoint;  // 0x110
        uint64 mAccumulatedTime;  // 0x118
        uint64 mLastUpdate;  // 0x120
        uint64 mNextAimTime;  // 0x128
        cSPVector3 mTargetAimOffset;  // 0x130
        cSPVector3 mCurrentOffset;  // 0x13c
        cSPVector3 mTargetFixedAimOffset;  // 0x148
        cSPQuaternion mGroundHitOrientation;  // 0x154
        SP::cGonzagoTimer mLifeTimer;  // 0x168
        EA::AutoRefCount_SP__cGameData_ mTargetedCombatant;  // 0x188
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPath;  // 0x18c
    public:
        virtual ~cDefaultBeamProjectile();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDefaultBeamProjectile) == 0x1a0, "SP::cDefaultBeamProjectile size mismatch vs pre-release PDB");
}
