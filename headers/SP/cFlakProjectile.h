#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe706, size=0x418
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFlakProjectile : public SP::cGameData, public SP::cLocomotiveObject, public SP::cIProjectile
    {
    public:
        cFlakProjectile(const SP::cFlakProjectile *);
        cFlakProjectile();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual bool8 Update();
        virtual void Init(SP::cSPSpaceToolData *);
        void Fire(const cSPVector3 *, float);
        void Explode();
        EA::AutoRefCount_SP__cSPSpaceToolData_ mTool;  // 0x410
    private:
        float mDetonationAltitude;  // 0x414
    public:
        virtual ~cFlakProjectile();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFlakProjectile) == 0x418, "SP::cFlakProjectile size mismatch vs pre-release PDB");
}
