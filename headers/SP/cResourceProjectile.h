#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCivilization; }
namespace SP { class cCommodityNode; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_SP__cCommodityNode_.h"
#include "EA/AutoRefCount_SP__cPathFollowingLocomotion_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe84e, size=0x450
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cResourceProjectile : public SP::cGameData, public SP::cLocomotiveObject, public SP::cIProjectile
    {
    public:
        cResourceProjectile(const SP::cResourceProjectile *);
        cResourceProjectile();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual bool8 Update();
        void Fire(SP::cCivilization *, SP::cCommodityNode *, const cSPVector3 *, float);
        void Explode();
        uint64 GetLifeTimer();
    private:
        EA::AutoRefCount_SP__cPathFollowingLocomotion_ mPathLocomotion;  // 0x410
        EA::AutoRefCount_SP__cCommodityNode_ mpNode;  // 0x414
        cSPVector3 mTargetPos;  // 0x418
        SP::cGonzagoTimer mLifeTimer;  // 0x428
        unsigned int mOwner;  // 0x448
    public:
        virtual ~cResourceProjectile();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cResourceProjectile) == 0x450, "SP::cResourceProjectile size mismatch vs pre-release PDB");
}
