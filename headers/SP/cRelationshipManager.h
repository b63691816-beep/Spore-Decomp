#pragma once
#include "SP/eFlags.h"
#include "SP/cRelationshipManager_cRelationshipTuning.h"
#include "SP/eRelationshipEvents.h"
#include "SP/eAttitudeTypes.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
namespace SP { class cCivilization; }
namespace SP { class cEmpire; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cISerializableObject.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_eastl__pair_unsigned_int_unsigned_int___.h"
#include "eastl/map_eastl__pair_unsigned_int_unsigned_int__SP__cRelationshipData_eastl__less_eastl__pair_u_5ebd8087.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b62e, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

    #include "eastl/map_eastl__pair_unsigned_int_unsigned_int__SP__cRelationshipManager__cRelationshipTuning_e_ec4aad08.h"
namespace SP {
class cRelationshipManager : public SP::cGonzagoSubsystem, public EA::Messaging::IHandlerRC, public SP::cISerializableObject
    {
    public:
        typedef SP::cRelationshipManager_cRelationshipTuning cRelationshipTuning;
        cRelationshipManager(const SP::cRelationshipManager *);
        cRelationshipManager();
        virtual ~cRelationshipManager();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        static SP::cDataSerializerGeneric smDataSerializerListcRelationshipManager_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual bool8 WriteSerializableObjectCheck();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 HandleMessage(unsigned int, void *);
        float GetRelationship(unsigned int, unsigned int);
        float GetRelationship(const SP::cGameData *, const SP::cGameData *);
        bool8 RelationshipExists(unsigned int, unsigned int);
        bool8 RelationshipExists(const SP::cGameData *, const SP::cGameData *);
        SP::eAttitudeTypes GetAttitude(float);
        SP::eAttitudeTypes GetAttitude(unsigned int, unsigned int);
        bool8 IsWarAttitude(unsigned int, unsigned int);
        bool8 IsAllyAttitude(unsigned int, unsigned int);
        float RecordEvent(unsigned int, unsigned int, SP::eRelationshipEvents, float);
        float RecordFoughtEnemyEvent(unsigned int, unsigned int, SP::eRelationshipEvents, float);
        void FlushEvents(unsigned int, unsigned int);
        void CopyEvents(unsigned int, unsigned int, unsigned int, unsigned int);
        bool8 IsFlagSet(unsigned int, unsigned int, SP::eFlags);
        bool8 IsFlagSet(const SP::cGameData *, const SP::cGameData *, SP::eFlags);
        void SetFlag(unsigned int, unsigned int, SP::eFlags, bool8);
        void SetFlag(const SP::cGameData *, const SP::cGameData *, SP::eFlags, bool8);
        eastl::basic_string_char_eastl__allocator_ GetDebugString(unsigned int, unsigned int);
        eastl::basic_string_char_eastl__allocator_ GetDebugString(const SP::cGameData *, const SP::cGameData *);
        int GetNumRelationships();
        void StartWar(SP::cEmpire *, SP::cEmpire *);
        void StartPeace(SP::cEmpire *, SP::cEmpire *);
        void StartAlliance(SP::cEmpire *, SP::cEmpire *);
        void EndAlliance(SP::cEmpire *, SP::cEmpire *);
        bool8 IsAtWar(unsigned int, unsigned int);
        bool8 IsAtWar(const SP::cEmpire *, const SP::cEmpire *);
        bool8 IsAllied(unsigned int, unsigned int);
        bool8 IsAllied(const SP::cEmpire *, const SP::cEmpire *);
        int RemoveRelationshipsInvolvingID(unsigned int);
        float CalculateRelationshipAbsolute(unsigned int, unsigned int);
        float CalculateRelationship(unsigned int, unsigned int);
        float CalculateRelationshipPersonality(SP::cCivilization *, SP::cCivilization *);
        float CalculateRelationshipCities(SP::cCivilization *, SP::cCivilization *);
        float CalculateRelationshipCityProximity(SP::cCivilization *, SP::cCivilization *);
        float CalculateRelationshipNemesis(SP::cCivilization *, SP::cCivilization *);
        float CalculateRelationshipAIvsAI(SP::cCivilization *, SP::cCivilization *);
        float CalculateRelationshipEvent(unsigned int, unsigned int, SP::eRelationshipEvents);
        float GetEventValue(unsigned int, unsigned int, SP::eRelationshipEvents);
        void DumpRelationshipMap();
    private:
        void UpdateEventDecay(unsigned int);
        unsigned int mEventDecayElapsedTimeMS;  // 0x24
        int mEventDecayIndex;  // 0x28
        uint64 mTimeSinceLastCleanup;  // 0x30
        EA::Messaging::AutoHandler mAutoMsg;  // 0x38
        eastl::map_eastl__pair_unsigned_int_unsigned_int__SP__cRelationshipData_eastl__less_eastl__pair_unsigned_int_unsigned_int____eastl__allocator_ mRelationships;  // 0x4c
        eastl::map_eastl__pair_unsigned_int_unsigned_int__SP__cRelationshipManager__cRelationshipTuning_eastl__less_eastl__pair_unsigned_int_unsigned_int____eastl__allocator_ mRelationshipTuning;  // 0x68
        void ReloadTuning();
        float CalculateRelationshipEventHelper(unsigned int, unsigned int, SP::eRelationshipEvents, const SP::cRelationshipManager::cRelationshipTuning *);
        void CleanUpRelationships(uint64);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cRelationshipManager) == 0x88, "SP::cRelationshipManager size mismatch vs pre-release PDB");
}
