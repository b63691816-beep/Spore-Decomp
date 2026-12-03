#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
class cSPUIRolloverCivSelectionAndVerb;
namespace SP { class cCity; }
namespace SP { class cCombatant; }
namespace SP { class cHitSphere; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cBuilding.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1552f, size=0x2c0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cBuildingCityHall : public SP::cBuilding
    {
    public:
        cBuildingCityHall(const SP::cBuildingCityHall *);
        cBuildingCityHall();
        virtual ~cBuildingCityHall();
        virtual void Init(SP::cCity *);
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void SetPosition(const cSPVector3 *);
        virtual void UpdateMoney();
        virtual void Shutdown();
        virtual unsigned int GetPlaceConfirmedIconEffect();
        virtual unsigned int GetDeletedIconEffect();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        SP::cHitSphere * GetHitSphere();
        void GetPlaza(cSPVector3 *, float *);
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        bool8 IsSpaceShieldUp();
        void SetSpaceShieldState(bool8);
    private:
        SP::cGonzagoTimer mMoneyTimer;  // 0x290
        bool8 mbMoneyAddedThisTick;  // 0x2b0
        bool8 mbOverrideCanBePlacedAt;  // 0x2b1
        EA::AutoRefCount_SP__cHitSphere_ mpHitSphere;  // 0x2b4
        bool8 mSpaceShieldsUp;  // 0x2b8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBuildingCityHall) == 0x2c0, "SP::cBuildingCityHall size mismatch vs pre-release PDB");
}
