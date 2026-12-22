#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/eUniverseContext.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCombatant; }
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cSPGameDataUFO; }
namespace SP { class cStarRecord; }
namespace eastl { class list_unsigned_int_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandler.h"
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPGameDataUFO_.h"
#include "eastl/list_unsigned_int_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x155af, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cSPSimulatorPlayerUFO : public SP::cGonzagoSimulator, public EA::Messaging::IHandler
    {
    public:
        cSPSimulatorPlayerUFO(const SP::cSPSimulatorPlayerUFO *);
        cSPSimulatorPlayerUFO();
        virtual ~cSPSimulatorPlayerUFO();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPSimulatorPlayerUFO_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual EA::COM::ClassId GetClassId();
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 Init(EA::ResourceMan::Key);
        void Shutdown();
        void InitForPlanet();
        void ShutdownForPlanet();
        void PostLoad();
        SP::cSPGameDataUFO * GetUFO();
        void SetTarget(SP::cCombatant *);
        SP::cCombatant * GetTarget();
        void SetPlanetDestination(const cSPVector3 *, bool8, bool8, bool8, bool8);
        void SetPlanetDestinationFromOffset(float, float, bool8, bool8, bool8, bool8, bool8);
        float GetMaxTravelDistance();
        void CalcMaxTravelDistance();
        float GetMaxScanDistance();
        int CalcTravelCost(const SP::cStarRecord *, const SP::cStarRecord *);
        float CalcTravelDistance(const SP::cStarRecord *, const SP::cStarRecord *);
        void FlyToStar(SP::cStarRecord *);
        void FlyToPlanet(SP::cPlanet *);
        float CalculateMaxHealth();
        float CalculateMaxEnergy();
        void UpdateUfoKeys(unsigned int);
        void UpdatePostCamera(int);
        void OnPlanetMoveDone();
        void OnStarMoveDone();
        void OnContextChange(SP::eUniverseContext);
        bool8 IsReadyToLeavePlanet();
        void UpdateStarHitSpheres(const cSPVector3 *);
        SP::cStarRecord * GetStarRecordUnderMouse();
        void AutoAddSpiceToCargo(SP::cPlanet *);
        bool8 mUIButton_ZoomIn;  // 0x14
        bool8 mUIButton_ZoomOut;  // 0x15
        bool8 mUIButton_Left;  // 0x16
        bool8 mUIButton_Right;  // 0x17
        static SP::cSPSimulatorPlayerUFO * sInstance;  // static const/member (value not captured)
        void AddPosseMember(SP::cEmpire *, bool8);
        bool8 HasPosseMember(const SP::cEmpire *);
        void RemovePosseMember(const unsigned int);
        void ClearPosse();
        const eastl::list_unsigned_int_eastl__allocator_ * GetPosseList();
        static const int kMaxPosseMembers;  // static const/member (value not captured)
        bool8 GetAmIdle();
        void ResetEnergyRecharge();
        void SetCameraRotate(bool8);
        bool8 GetCameraRotate();
        void ToggleKeyboardJoystick();
        bool8 GetKeyboardJoystick();
        void NotePlayerMoved();
        void SetAtFarZoom(bool8);
        bool8 IsAtFarZoom();
    private:
        void UpdatePlanetLocomotion(unsigned int);
        EA::Messaging::AutoHandler mAutoMsg;  // 0x18
        EA::AutoRefCount_SP__cSPGameDataUFO_ mPlayerUFO;  // 0x2c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mStarDestinationEffect;  // 0x30
        float mMaxDistance;  // 0x34
        float mMaxScanDistance;  // 0x38
        float mKeyboardVelocity;  // 0x3c
        bool8 mVelocityTriggerDown;  // 0x40
        bool8 mCameraRotate;  // 0x41
        bool8 mKeyboardJoystick;  // 0x42
        bool8 mAtFarZoom;  // 0x43
        void UpdateStarHitSphereSizes();
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mHitSpheres;  // 0x44
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x54
        eastl::list_unsigned_int_eastl__allocator_ mPosseUFOList;  // 0x58
        SP::cGonzagoTimer mIdleTimer;  // 0x68
        int mIdleThreshold;  // 0x88
        EA::AutoRefCount_SP__cPropertyList_ mCameraPropList;  // 0x8c
        unsigned int mTimeSinceLastEnergyDrainMS;  // 0x90
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSimulatorPlayerUFO) == 0x98, "SP::cSPSimulatorPlayerUFO size mismatch vs pre-release PDB");
}
