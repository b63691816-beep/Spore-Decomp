#pragma once
#include "SP/eInteractableObjectType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureMission; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPMissionManagerBase.h"
#include "EA/AutoRefCount_SP__cSPCreatureNestMission_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bd95, size=0x74
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureMissionManager : public SP::cSPMissionManagerBase
    {
    public:
        cSPCreatureMissionManager(const SP::cSPCreatureMissionManager *);
        cSPCreatureMissionManager();
        virtual ~cSPCreatureMissionManager();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPCreatureMissionManager_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual void InitForGame();
        virtual void InitForLoad();
        virtual void ShutdownForGame();
        virtual bool8 IsDisplayed(SP::cSPCreatureMission *);
        virtual void DisplayExpired(SP::cSPCreatureMission *);
        unsigned int GetNestMissionID();
        SP::eInteractableObjectType GetNestCollectionItemType();
        static SP::cSPCreatureMissionManager * sInstance;  // static const/member (value not captured)
        static SP::cSPCreatureMissionManager * Instance();
    private:
        EA::AutoRefCount_SP__cSPCreatureNestMission_ mpNestMission;  // 0x70
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureMissionManager) == 0x74, "SP::cSPCreatureMissionManager size mismatch vs pre-release PDB");
}
