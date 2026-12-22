#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureMission; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureMission__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_SP__cSPCreatureMission_.h"
#include "EA/AutoRefCount_SP__cSPCreatureSpeciesMission_.h"
#include "EA/AutoRefCount_SP__cSPCreatureTutorialMission_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPCreatureSpeciesMission__EA__Resource_c7723feb.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__cSPCreatureMission__eastl__hash_unsigned_int__e_61f0a664.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureMission__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x13635, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionManagerBase : public SP::cGonzagoSimulator, public EA::Messaging::IHandlerRC
    {
    public:
        cSPMissionManagerBase(const SP::cSPMissionManagerBase *);
        cSPMissionManagerBase();
        virtual ~cSPMissionManagerBase();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPMissionManagerBase_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType) = 0;
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void InitForGame();
        virtual void InitForLoad();
        virtual void ShutdownForGame();
        virtual void DirtyMissionData(unsigned int);
        virtual bool8 IsDisplayed(SP::cSPCreatureMission *);
        virtual void DisplayExpired(SP::cSPCreatureMission *);
        SP::cSPCreatureMission * AddTutorialMission(unsigned int);
        bool8 CompleteMission(unsigned int);
        void RemoveTutorialMission(unsigned int);
        SP::cSPCreatureMission * GetMissionByID(unsigned int);
        void TickMissions();
        const eastl::vector_EA__AutoRefCount_SP__cSPCreatureMission__eastl__sp_vector_allocator_ * GetMissionList();
    protected:
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureMission__eastl__sp_vector_allocator_ mCreatureMissionList;  // 0x14
        eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__cSPCreatureMission__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mCreatureMissionMap;  // 0x24
        eastl::hash_map_EA__ResourceMan__Key_EA__AutoRefCount_SP__cSPCreatureSpeciesMission__EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mSpeciesMissionMap;  // 0x44
        EA::AutoRefCount_SP__cSPCreatureSpeciesMission_ mpDisplayedSpeciesMission;  // 0x64
        EA::AutoRefCount_SP__cSPCreatureTutorialMission_ mpDisplayedTutorialMission;  // 0x68
        bool8 mbMissionDataDirty;  // 0x6c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionManagerBase) == 0x70, "SP::cSPMissionManagerBase size mismatch vs pre-release PDB");
}
