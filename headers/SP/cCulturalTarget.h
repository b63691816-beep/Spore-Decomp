#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cCity; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
namespace SP { class cVehicle; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cVehicle_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x773f, size=0x188
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCulturalTarget : public SP::cGameData, public SP::cCombatant, public SP::cSpatialObject
    {
    public:
        enum tAttackState {
            kVacant = 0,
            kRequested = 1,
            kInUse = 2,
        };
        cCulturalTarget(const SP::cCulturalTarget *);
        cCulturalTarget();
        virtual ~cCulturalTarget();
        void Init(unsigned char, SP::cCity *);
        virtual void Shutdown();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        virtual int AddRef();
        virtual int Release();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual void SetPosition(const cSPVector3 *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        SP::cCity * GetCity();
        unsigned char GetGateIndex();
        SP::cCulturalTarget::tAttackState GetAttackState();
        void SetAttackState(SP::cCulturalTarget::tAttackState);
        unsigned int GetAttackerPoliticalID();
        void SetAttackerPoliticalID(unsigned int);
        bool8 HasAttackOrderFromPoliticalID(unsigned int);
        void GetAttackerPowerAndCount(float *, int *);
        float GetLastDancingCrowdFraction();
        void SetLastDancingCrowdFraction(float);
        float GetLastAngryCrowdFraction();
        void SetLastAngryCrowdFraction(float);
        bool8 IsUnderAttack();
        bool8 IsPlayerAttacking();
        bool8 IsCivAttacking(unsigned int);
        void ChangeCivilization(unsigned int);
        bool8 AddAttackOrder(unsigned int);
        bool8 RemoveAttackOrder(unsigned int);
        bool8 AddAttacker(SP::cGameData *);
        bool8 RemoveAttacker(SP::cGameData *);
        int GetAngerLevel();
        void IncrementAnger();
        void UpdateAnger();
        void ResetAnger();
        void UpdateAttackState();
        void Reset();
        SP::cVehicle * GetBestAttacker();
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
    protected:
        unsigned char mGateIndex;  // 0x14c
        SP::cCulturalTarget::tAttackState mAttackState;  // 0x150
        unsigned int mAttackerPoliticalID;  // 0x154
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mAttackOrders;  // 0x158
        eastl::vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator_ mAttackers;  // 0x168
        EA::AutoRefCount_SP__cHitSphere_ mpHitSphere;  // 0x178
        float mLastDancingCrowdFraction;  // 0x17c
        float mLastAngryCrowdFraction;  // 0x180
        int mAngerLevel;  // 0x184
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCulturalTarget) == 0x188, "SP::cCulturalTarget size mismatch vs pre-release PDB");
}
