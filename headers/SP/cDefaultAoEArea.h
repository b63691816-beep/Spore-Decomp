#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpatialObject; }
#include "SP/cGameData.h"
#include "SP/cIProjectile.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe820, size=0x108
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cDefaultAoEArea : public SP::cGameData, public SP::cSpatialObject, public SP::cIProjectile
    {
    public:
        cDefaultAoEArea(const SP::cDefaultAoEArea *);
        cDefaultAoEArea();
        virtual ~cDefaultAoEArea();
        void InitArea(SP::cSPSpaceToolData *);
        virtual void Shutdown();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        virtual int AddRef();
        virtual int Release();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual bool8 Update();
        static SP::cDataSerializerGeneric smDataSerializerListarea[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        float GetDamageRadius();
        SP::cSPSpaceToolData * GetTool();
        bool8 GetAoEEffectPositionAndOrientation(cSPVector3 *, cSPQuaternion *);
        bool8 GetNoteEffectPositionAndOrientation(cSPVector3 *, cSPQuaternion *);
        bool8 ShouldShowAoEEffect();
        unsigned int GetAoEEffectID();
        unsigned int GetNoteEffectID();
        void StartArea();
        void StopArea();
        const cSPVector3 * GetSourceOffset();
        void SetSourceOffset(cSPVector3);
    protected:
        EA::AutoRefCount_SP__cSPSpaceToolData_ mpTool;  // 0xb4
        cSPVector3 mSourceOffset;  // 0xb8
        float mDamageRadius;  // 0xc4
        bool8 mbStopArea;  // 0xc8
        SP::cGonzagoTimer mLifeTimer;  // 0xd0
        uint64 mAccumulatedTime;  // 0xf0
        uint64 mCulturalProjectileTime;  // 0xf8
        uint64 mLastUpdate;  // 0x100
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDefaultAoEArea) == 0x108, "SP::cDefaultAoEArea size mismatch vs pre-release PDB");
}
