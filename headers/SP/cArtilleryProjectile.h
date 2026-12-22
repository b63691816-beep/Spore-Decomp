#pragma once
#include "SP/cCombatant.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cCombatant; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe6f0, size=0x430
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cArtilleryProjectile : public SP::cGameData, public SP::cLocomotiveObject, public SP::cIProjectile
    {
    public:
        cArtilleryProjectile(const SP::cArtilleryProjectile *);
        cArtilleryProjectile();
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
        virtual bool8 Update();
        virtual SP::cCombatant * GetOwnerCombatant();
        virtual void Explode();
        virtual void Init(SP::cSPSpaceToolData *, int, int, SP::cCombatant::eDamageType, SP::cCombatant *);
        virtual SP::cSpatialObject * AsSpatialObject();
        SP::cCombatant::eDamageType GetDamageType();
        virtual unsigned int GetOwner();
        void Fire(const cSPVector3 *);
    protected:
        cSPVector3 mLastPosition;  // 0x410
    private:
        EA::AutoRefCount_SP__cCombatant_ mpOwner;  // 0x41c
        int mMinDamage;  // 0x420
        int mMaxDamage;  // 0x424
        SP::cCombatant::eDamageType mDamageType;  // 0x428
        EA::AutoRefCount_SP__cSPSpaceToolData_ mTool;  // 0x42c
    public:
        virtual ~cArtilleryProjectile();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cArtilleryProjectile) == 0x430, "SP::cArtilleryProjectile size mismatch vs pre-release PDB");
}
