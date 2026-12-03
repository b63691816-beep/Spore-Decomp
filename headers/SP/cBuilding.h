#pragma once
#include "cSPBoundingBox.h"
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace ResourceMan { class Key; }}
class cSPUIRolloverCivSelectionAndVerb;
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
namespace SP { class cVehicle; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
namespace eastl { class vector_cSPTransform_eastl__sp_vector_allocator_; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cPlannerPlaceableObject.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/deque_unsigned_int_eastl__allocator_64_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPTransform_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15567, size=0x290
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cBuilding : public SP::cGameData, public SP::cSpatialObject, public SP::cInteractionTarget, public SP::cCombatant, public SP::cPlannerPlaceableObject
    {
    public:
        enum eBuildingEvent {
            kStackEmpty = 0,
            kChangeOwner = 1,
            kUserAttackOrder = 2,
        };
        cBuilding(const SP::cBuilding *);
        cBuilding();
        virtual ~cBuilding();
        virtual void Init(SP::cCity *);
        virtual void InitNoPad(SP::cCity *);
        virtual void Shutdown();
        virtual bool8 CheckAndReplaceData();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        virtual void SetModelKey(const EA::ResourceMan::Key *);
        virtual bool8 GetIsPlayerOwned();
        virtual void SetPosition(const cSPVector3 *);
        virtual void SetOrientation(const cSPQuaternion *);
        virtual void SetLocalExtents(const cSPBoundingBox *);
        virtual bool8 LoadModel(SP::cIModelWorld *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual void NotifyAttack(SP::cCombatant *);
        virtual void Repair(bool8);
        SP::cCivilization * GetOwningCivilization();
        virtual float GetCost();
        virtual float GetRepairCost();
        virtual bool8 GetIsOn();
        virtual void SetIsOn(bool8);
        virtual bool8 GetIsMoved();
        virtual void SetIsMoved(bool8);
        virtual const wchar_t * GetName();
        virtual const bool8 CanToggleOnOff();
        static bool8 CanBePlacedAt(const cSPVector3 *);
        static bool8 CanBePlacedAt(const cSPVector3 *, const float, SP::cCity *);
        virtual float GetWallVal();
        virtual SP::cCity * GetCity();
        virtual void SetContextualCursor(cSPUIRolloverCivSelectionAndVerb *);
        static const cSPVector3 * MaxSize();
        static const cSPVector3 * MinSize();
        bool8 IsUnderAttack();
        uint64 GetAttackTime();
        void ResetAttackTimer();
        SP::cBuilding::eBuildingEvent PopEvent();
        void SignalEvent(SP::cBuilding::eBuildingEvent);
        eastl::basic_string_char_eastl__allocator_ mBuildingPadEffect;  // 0x164
        eastl::basic_string_char_eastl__allocator_ mBuildingPadMaterial;  // 0x174
        virtual bool8 InsideWalls();
        bool8 GetConnected();
        void SetConnected(bool8);
        int GetEffectiveness();
        void SetEffectiveness(int);
        int GetFreezeCount();
        bool8 IsFrozen();
        void SetFreezeCount(int);
        void ChangeFreezeCount(int);
        bool8 IsFrozenTargeted(SP::cVehicle *);
        int GetDestroyedTime();
        int GetMoneyCount();
        void SetMoneyCount(int);
        int GetHappyCount();
        int GetUnhappyCount();
        int GetHappyDiff();
        void SetHappyCount(int);
        void SetUnhappyCount(int);
        const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ * GetDoorPositions();
        const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ * GetDoorFacings();
        bool8 GetDamageTransformsChanged();
        void ResetDamageTransformsChanged();
        const eastl::vector_cSPTransform_eastl__sp_vector_allocator_ * GetDamageTransformsWorld();
    protected:
        void PossiblyEjectCitizensFromBuilding(bool8, SP::cCombatant::eDamageType);
    private:
        void UpdateDamageAndDoorPositions();
        EA::AutoRefCount_SP__cCity_ mpOwnerCity;  // 0x184
        bool8 mIsOn;  // 0x188
        eastl::deque_unsigned_int_eastl__allocator_64_ mEvents;  // 0x18c
        unsigned int mUnrubbledGroup;  // 0x1b8
        SP::cGonzagoTimer mAttackTimer;  // 0x1c0
        SP::cGonzagoTimer mDestroyTimer;  // 0x1e0
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x200
        bool8 mIsMoved;  // 0x210
        bool8 mConnected;  // 0x211
        int mEffectiveness;  // 0x214
        int mFreezeCount;  // 0x218
        int mMoneyCount;  // 0x21c
        int mHappyCount;  // 0x220
        int mUnhappyCount;  // 0x224
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mDoorOffsets;  // 0x228
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mDoorLocalFacings;  // 0x238
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mDoorPositions;  // 0x248
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mDoorFacings;  // 0x258
        bool8 mDamageTransformsChanged;  // 0x268
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mDamageTransformsLocal;  // 0x26c
        eastl::vector_cSPTransform_eastl__sp_vector_allocator_ mDamageTransformsWorld;  // 0x27c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBuilding) == 0x290, "SP::cBuilding size mismatch vs pre-release PDB");
}
