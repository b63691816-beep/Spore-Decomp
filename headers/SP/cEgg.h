#pragma once
#include "cSPBoundingBox.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x14209, size=0x1a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cEgg : public SP::cGameData, public SP::cSpatialObject, public SP::cInteractionTarget, public SP::cCombatant
    {
    public:
        enum EggState {
            kWell = 0,
            kCrack1 = 1,
            kCrack2 = 2,
            kHatched = 3,
            kBroken = 4,
            kReadyToHatch = 5,
            kLaid = 6,
        };
        cEgg(const SP::cEgg *);
        cEgg();
        virtual ~cEgg();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerListEgg_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual void SetLocalExtents(const cSPBoundingBox *);
        void Update(int);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        virtual unsigned int GetOwner();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        bool8 EggTakesHit();
        void SetState(SP::cEgg::EggState);
        SP::cEgg::EggState mState;  // 0x160
        bool8 effectShouldUpdate;  // 0x164
        int mTimeToHatch;  // 0x168
        EA::AutoRefCount_SP__cHerd_ mpHerd;  // 0x16c
        SP::cGonzagoTimer mBrokenTimer;  // 0x170
        EA::AutoRefCount_SP__cSPCreatureBase_ mpToHatch;  // 0x190
        EA::AutoRefCount_SP__cSPCreatureBase_ mpWhoIsInteractingWithMe;  // 0x194
        float mEffectScale;  // 0x198
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEgg) == 0x1a0, "SP::cEgg size mismatch vs pre-release PDB");
}
