#pragma once
#include "cSPBoundingBox.h"
#include "SP/eTribeToolClass.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eTribeToolType.h"
class cSPUIRolloverCivSelectionAndVerb;
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPTribeToolData; }
namespace SP { class cSpatialObject; }
namespace SP { class cTribe; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cPlannerPlaceableObject.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12ac0, size=0x1a8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    enum eTribeToolType;
}

namespace SP {
    class cTribeTool : public SP::cGameData, public SP::cSpatialObject, public SP::cInteractionTarget, public SP::cCombatant, public SP::cPlannerPlaceableObject
    {
    public:
        static const float kToolScale;  // static const/member (value not captured)
        cTribeTool(const SP::cTribeTool *);
        cTribeTool();
        virtual ~cTribeTool();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual void SetPosition(const cSPVector3 *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcTribeTool_ReadWrite[0];  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        int GetID();
        void SetID(int);
        virtual void SetLocalExtents(const cSPBoundingBox *);
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual void Repair(bool8);
        virtual void Update(unsigned int);
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        void SetMaxHealthPoints(float);
        int GetRepairCost();
        void SignalRepair(bool8);
        bool8 IsBeingRepaired();
        virtual void SetContextualCursor(cSPUIRolloverCivSelectionAndVerb *);
        virtual SP::eTribeToolType GetToolType();
        virtual char * GetToolTypeAsCharStar();
        SP::eTribeToolClass GetToolClass();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual bool8 GetIsPlayerOwned();
        virtual void SetToolType(SP::eTribeToolType);
        SP::cTribe * GetTribe();
        virtual void Init(SP::cTribe *);
        virtual void Shutdown();
        void SetPartyingAroundFirepit(bool8);
        bool8 IsPartyingAroundFirepit();
        void StartCreationTimer();
        void StopCreationTimer();
        float GetTimeSinceCreation();
        uint64 GetLastHealthUpdate();
        static const SP::cSPTribeToolData * GetTribeToolData(SP::eTribeToolType);
        static int GetToolEffect(SP::eTribeToolType);
        static bool8 LoadTribeToolData();
        static int GetTutorialToolPrice();
    private:
        float mPreviousHealth;  // 0x164
        uint64 mLastHealthUpdate;  // 0x168
        static int sCurrentID;  // static const/member (value not captured)
        EA::AutoRefCount_SP__cTribe_ mpTribe;  // 0x170
        int mID;  // 0x174
        SP::eTribeToolType mToolType;  // 0x178
        bool8 mPartyingAroundFirepit;  // 0x17c
        SP::cGonzagoTimer mCreationTimer;  // 0x180
        int mNumRepairing;  // 0x1a0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeTool) == 0x1a8, "SP::cTribeTool size mismatch vs pre-release PDB");
}
