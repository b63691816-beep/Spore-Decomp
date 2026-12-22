#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cCombatant; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
// Generated from App1.pdb TPI stream - type_index=0xe863, size=0x41c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICBM : public SP::cGameData, public SP::cLocomotiveObject, public SP::cIProjectile
    {
    public:
        cICBM(const SP::cICBM *);
        cICBM();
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
        void Fire(SP::cCombatant *);
        void Explode();
    private:
        int mMinDamage;  // 0x410
        int mMaxDamage;  // 0x414
        EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x418
    public:
        virtual ~cICBM();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICBM) == 0x41c, "SP::cICBM size mismatch vs pre-release PDB");
}
