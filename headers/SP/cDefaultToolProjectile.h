#pragma once
#include "SP/cCombatant.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eStrikeType.h"
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cPathFollowingLocomotion_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/less_EA__AutoRefCount_SP__cSpatialObject___.h"
#include "eastl/set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject___4764d18d.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0xe72a, size=0x4c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    enum eStrikeType;
}
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cDefaultToolProjectile : public SP::cGameData, public SP::cLocomotiveObject, public SP::cIProjectile
    {
    public:
        enum eBombPhase {
            kMoving = 0,
            kExpanding = 1,
            kFading = 2,
        };
        cDefaultToolProjectile(const SP::cDefaultToolProjectile *);
        cDefaultToolProjectile();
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
        virtual void Init(SP::cSPSpaceToolData *, int, int, float, SP::cCombatant::eDamageType, float);
        virtual float GetAcceleration();
        void Fire(float, SP::cSpatialObject *, const cSPVector3 *);
        void Fire(const cSPVector3 *, bool8);
        virtual void Explode(SP::eStrikeType, SP::cGameData *);
        virtual float GetProjectileScale();
        virtual void SetProjectileScale(float);
        SP::cDefaultToolProjectile::eBombPhase GetBombPhase();
        EA::AutoRefCount_SP__cSPSpaceToolData_ mTool;  // 0x410
    private:
        EA::AutoRefCount_SP__cPathFollowingLocomotion_ mPathLocomotion;  // 0x414
        cSPVector3 mPrevPosition;  // 0x418
        int mMinDamage;  // 0x424
        int mMaxDamage;  // 0x428
        float mExplosionRadius;  // 0x42c
        SP::cCombatant::eDamageType mDamageType;  // 0x430
        float mProjectileScale;  // 0x434
        float mCurrentExplosionRadius;  // 0x438
        SP::cDefaultToolProjectile::eBombPhase mBombPhase;  // 0x43c
        SP::cGonzagoTimer mPhaseTimer;  // 0x440
        uint64 mTimeOfLastDamageCheck;  // 0x460
        eastl::set_EA__AutoRefCount_SP__cSpatialObject__eastl__less_EA__AutoRefCount_SP__cSpatialObject____eastl__allocator_ mDamagedObjects;  // 0x468
        cSPVector3 mExplosionPoint;  // 0x484
        cSPVector3 mTargetOffset;  // 0x490
        cSPMatrix3 mHitRotationOverride;  // 0x49c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mExplosionEffect;  // 0x4c0
        SP::eStrikeType mStrikeType;  // 0x4c4
    public:
        virtual ~cDefaultToolProjectile();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDefaultToolProjectile) == 0x4c8, "SP::cDefaultToolProjectile size mismatch vs pre-release PDB");
}
