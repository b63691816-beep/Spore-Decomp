#pragma once
#include "SP/eGameMode.h"
#include "SP/eRelationshipEvents.h"
#include "SP/eAttitudeTypes.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPTribeArchetypeData; }
namespace SP { class cTribe; }
namespace SP { class tPoliticalIDPair; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "eastl/equal_to_SP__tPoliticalIDPair_.h"
#include "eastl/hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_5d82cfee.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d6af, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cTribeRelationshipManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        cTribeRelationshipManager(const SP::cTribeRelationshipManager *);
        cTribeRelationshipManager();
        virtual ~cTribeRelationshipManager();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static SP::cDataSerializerGeneric smDataSerializerListTribeRelationships_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 HandleMessage(unsigned int, void *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void AdjustRelationship(unsigned int, unsigned int, SP::eRelationshipEvents);
        SP::eAttitudeTypes GetRelationship(unsigned int, unsigned int);
        unsigned int GetBefriendedCount(const SP::tPoliticalIDPair *);
        unsigned int GetKilledCount(const SP::tPoliticalIDPair *);
        unsigned int GetGiftedCount(const SP::tPoliticalIDPair *);
        void InitForTribe(SP::cTribe *);
        void OnTribeDestroyed(SP::cTribe *);
    private:
        void ClearBefriendedCount(const SP::tPoliticalIDPair *);
        void ClearKilledCount(const SP::tPoliticalIDPair *);
        void ClearGiftedCount(const SP::tPoliticalIDPair *);
        SP::eAttitudeTypes IncrementBefriendedCount(const SP::tPoliticalIDPair *, const SP::cSPTribeArchetypeData *);
        SP::eAttitudeTypes IncrementKilledCount(const SP::tPoliticalIDPair *, const SP::cSPTribeArchetypeData *);
        SP::eAttitudeTypes IncrementGiftedCount(const SP::tPoliticalIDPair *, const SP::cSPTribeArchetypeData *);
        void SetRelationship(const SP::tPoliticalIDPair *, SP::eAttitudeTypes);
        eastl::hash_map_SP__tPoliticalIDPair_SP__tTribeRelationshipData_SP__tPoliticalIDHash_eastl__equal_to_SP__tPoliticalIDPair__eastl__allocator_0_ mTribeRelationships;  // 0x20
        EA::Messaging::AutoHandler mAutoHandler;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeRelationshipManager) == 0x54, "SP::cTribeRelationshipManager size mismatch vs pre-release PDB");
}
