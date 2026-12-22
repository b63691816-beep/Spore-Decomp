#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureMission; }
namespace SP { class cSPTribeToTribeMission; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPMissionManagerBase.h"
#include "EA/AutoRefCount_SP__cSPTribeToTribeMission_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_SP__cSPTribeToTribeMission__eastl__hash_unsigned_in_f482482d.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c043, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTribeMissionManager : public SP::cSPMissionManagerBase
    {
    public:
        cSPTribeMissionManager(const SP::cSPTribeMissionManager *);
        cSPTribeMissionManager();
        virtual ~cSPTribeMissionManager();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPTribeMissionManager_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual void InitForGame();
        virtual void InitForLoad();
        virtual void ShutdownForGame();
        virtual void DirtyMissionData(unsigned int);
        virtual bool8 IsDisplayed(SP::cSPCreatureMission *);
        virtual void DisplayExpired(SP::cSPCreatureMission *);
        void NotifyNewTarget(SP::cGameData *);
        SP::cSPTribeToTribeMission * GetMissionForTribe(unsigned int);
        static SP::cSPTribeMissionManager * sInstance;  // static const/member (value not captured)
        static SP::cSPTribeMissionManager * Instance();
    private:
        EA::AutoRefCount_SP__cSPTribeToTribeMission_ mpTribeToTribeMission;  // 0x70
        eastl::hash_map_unsigned_int_EA__AutoRefCount_SP__cSPTribeToTribeMission__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mTribeToTribeMissionMap;  // 0x74
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTribeMissionManager) == 0x94, "SP::cSPTribeMissionManager size mismatch vs pre-release PDB");
}
