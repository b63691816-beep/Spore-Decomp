#pragma once
#include "cSPVector2.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSavedGameHeader; }
#include "SP/cDramaEventInstanceData.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x26836, size=0x4f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace SP {
    class cMeteorStrikeEvent : public SP::cDramaEventInstanceData
    {
    public:
        enum meteor_type {
            kLarge = 0,
            kSmall = 1,
            kNumTypes = 2,
        };
        enum meteor_count_category {
            kCurrent = 0,
            kTotal = 1,
            kNumCategory = 2,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        cMeteorStrikeEvent(const SP::cMeteorStrikeEvent *);
        cMeteorStrikeEvent();
        virtual ~cMeteorStrikeEvent();
        virtual void PostLoad(SP::cSavedGameHeader *);
        virtual void Shutdown();
        virtual void TriggerEvent();
        virtual void ShutdownEvent();
        virtual bool8 ShouldActivate();
        virtual bool8 ShouldDeactivate();
        virtual void TickEvent(float);
        void Clear();
        void LoadAndInitMeteorStrikeData(SP::cPropertyList *);
        void ManageActiveMeteors();
        EA::Swarm::cIVisualEffect * SpawnMeteor(unsigned int, const cSPVector3 *, float, float);
        bool8 TickMeteorStrikeMoment(const SP::cSPCreatureAnimal *, float);
        bool8 bActive;  // 0x7c
        int meteorCount[4];  // 0x80  (was [8][16] in PDB dump: 2nd dim was bytes; real size 0x10)
        float strikeCenterPosFromAvatar[2];  // 0x90  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
        float meteorStrikeRange[2];  // 0x98  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
        unsigned int meteorEffect[2];  // 0xa0  (was [8] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        cSPVector2 meteorSpawnDelayRange[2];  // 0xa8  (was [16] in PDB dump: dim was bytes, sizeof(cSPVector2)=8)
        float currentMeteorSpawnDelay[2];  // 0xb8  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
        float meteorSpawnHeight;  // 0xc0
        float meteorImpactRange;  // 0xc4
        float meteorImpactDamage;  // 0xc8
        float meteorImpactStunTime;  // 0xcc
        spstl::sp_fixed_vector<EA::AutoRefCount_EA__Swarm__cIVisualEffect_,128> meteors[1064];  // 0xd0
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMeteorStrikeEvent) == 0x4f8, "SP::cMeteorStrikeEvent size mismatch vs pre-release PDB");
}
