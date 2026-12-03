#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cOrnament.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xec59, size=0xdc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHitSphere : public SP::cOrnament
    {
    public:
        cHitSphere(const SP::cHitSphere *);
        cHitSphere();
        virtual void Shutdown();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcHitSphere_ReadWrite[0];  // static const/member (value not captured)
        void SetSphere(const cSPVector3 *, float);
        void SetActiveDistance(float, float);
        void SetDelegate(SP::cGameData *);
        SP::cGameData * GetDelegate();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        float mRadius;  // 0xc4
        float mMinScreenSize;  // 0xc8
        float mMaxScreenSize;  // 0xcc
        float mMinDistance;  // 0xd0
        float mMaxDistance;  // 0xd4
        EA::AutoRefCount_SP__cGameData_ mpDelegate;  // 0xd8
        virtual ~cHitSphere();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cHitSphere) == 0xdc, "SP::cHitSphere size mismatch vs pre-release PDB");
}
