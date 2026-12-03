#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eBeamingState.h"
namespace SP { class Obstacle; }
namespace SP { class cGamePlant; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureAnimal; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_SP__Obstacle_.h"
#include "EA/AutoRefCount_SP__cGamePlant_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "EA/AutoRefCount_SP__cWalkAroundInputStrategy_.h"
#include "eastl/vector_EA__AutoRefCount_SP__Obstacle__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cGamePlant__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x117da, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    enum eBeamingState;
}

namespace SP {
    class cSPSimulatorWalkAround : public SP::cGonzagoSimulator
    {
    public:
        cSPSimulatorWalkAround(const SP::cSPSimulatorWalkAround *);
        cSPSimulatorWalkAround();
        virtual ~cSPSimulatorWalkAround();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPSimulatorWalkAround_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual EA::COM::ClassId GetClassId();
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        void InitForGame();
        void ShutdownForGame();
        void PostLoad();
        bool8 IsWalkingAround();
        SP::cSPCreatureAnimal * GetAvatar();
        SP::eBeamingState GetBeamingState();
        void GetOutOfUFO();
        void PreGetInUFO(float);
        void GetInUFO();
        SP::cGamePlant * GetHighLODPlantFromObstacle(SP::Obstacle *);
        bool8 IsObstacleHighLOD(SP::Obstacle *);
        void SetHighLODPlant(SP::Obstacle *);
        void ClearHighLODPlants();
        void RemoveHighLODPlant(SP::cGamePlant *, bool8);
        static SP::cSPSimulatorWalkAround * sInstance;  // static const/member (value not captured)
        static SP::cSPSimulatorWalkAround * Instance();
    private:
        bool8 ClearOldestPlant();
        bool8 mIsWalkingAround;  // 0x10
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mWalkAroundAvatar;  // 0x14
        EA::AutoRefCount_SP__cWalkAroundInputStrategy_ mWalkAroundStrategy;  // 0x18
        SP::eBeamingState mBeamingState;  // 0x1c
        SP::cGonzagoTimer mBeamingTimer;  // 0x20
        float mRescueDelay;  // 0x40
        void UpdateBeaming();
        eastl::vector_EA__AutoRefCount_SP__cGamePlant__eastl__sp_vector_allocator_ mHighLODPlants;  // 0x44
        eastl::vector_EA__AutoRefCount_SP__Obstacle__eastl__sp_vector_allocator_ mHighLODPlantObstacles;  // 0x54
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSimulatorWalkAround) == 0x68, "SP::cSPSimulatorWalkAround size mismatch vs pre-release PDB");
}
