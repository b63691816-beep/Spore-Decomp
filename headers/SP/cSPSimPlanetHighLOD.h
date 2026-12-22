#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cCity; }
namespace SP { class cCivData; }
namespace SP { class cColonySimulator; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cSPPlanetaryArtifact; }
namespace SP { class cSpeciesProfile; }
namespace SP { class cToolObjectData; }
namespace eastl { class fixed_list_SP__cCropCircleData_10_1_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cColonySimulator_.h"
#include "eastl/fixed_list_SP__cCropCircleData_10_1_.h"
#include "eastl/vector_SP__cCubeSimIt_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1ff8b, size=0x1a8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cSPSimPlanetHighLOD : public SP::cGonzagoSimulator
    {
    public:
        cSPSimPlanetHighLOD(const SP::cSPSimPlanetHighLOD *);
        cSPSimPlanetHighLOD();
        virtual ~cSPSimPlanetHighLOD();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSimulatorPlanet_ReadWrite[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void OnTick(uint64);
        void AddCitiesAndTribesToMinimap();
        void RefreshMinimapForCities();
        void InitCastingManager();
        void InitForPlanet(SP::cPlanet *);
        void ShutdownForPlanet();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        void PostLoad();
        void CreateCivNouns(SP::cCivData *, const SP::cSpeciesProfile *);
        SP::cCity * AddColony(const cSPVector3 *, const cSPQuaternion *);
        SP::cSPPlanetaryArtifact * SpawnArtifact(SP::cToolObjectData *);
        SP::cColonySimulator * GetColonySimulator();
        void StartUFOCelebration(SP::cCity *);
        void StartUFOCelebration();
        void RevealUFOForUFOCelebration();
        void EndUFOCelebration();
        void AbortUFOCelebration();
        bool8 IsUFOCelebrationRunning();
        void StartCVG2SPG();
        void ShowUFOForTransition();
        void EndCVG2SPG();
        void AbortPlayerUFOCelebration();
        SP::cCity * GetUFOTargetCity();
        void ChangeCurrentPlanetEvolutionFromCreatureToTribe();
        void ChangeCurrentPlanetEvolutionFromTribeToCiv();
        void ChangeCurrentPlanetEvolutionFromCivToEmpire(unsigned int, const SP::cSpeciesProfile *);
        void AddCropCircles(const cSPVector3 *, EA::Swarm::cIVisualEffect *);
        static const unsigned int kMaxCropCircles;  // static const/member (value not captured)
        const eastl::fixed_list_SP__cCropCircleData_10_1_ * GetCropCircles();
        void StartGenesisDevice(const cSPVector3 *);
        bool8 GenesisDeviceIsActive();
        void BlowUpAllCitiesOnPlanet();
    private:
        void UpdateLoot();
        void UpdateUFOs(unsigned int);
        void CreateReplacement();
        void CreateReinforcements();
        void UpdateGenesisDevice(uint64);
        void UpdateCityCaptureStates(unsigned int);
        void CheckForCityDestruction();
        void BlowUpCity(SP::cCity *);
        void UpdateCityWalls();
        void UpdateCombatState();
        bool8 mbIsCombatOccurring;  // 0x10
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpUfoCelebrationEffect;  // 0x14
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpUfoGlowEffect;  // 0x18
        void CheckForSueForPeace();
        void CheckForBannedContent();
        unsigned int mSimulationStepTime;  // 0x1c
        unsigned int mColonyUpdateStepTime;  // 0x20
        EA::AutoRefCount_SP__cColonySimulator_ mpColonySimulator;  // 0x24
        EA::AutoRefCount_SP__cCity_ mUFOTargetCity;  // 0x28
        EA::AutoRefCount_SP__cCity_ mpCelebrationCity;  // 0x2c
        eastl::fixed_list_SP__cCropCircleData_10_1_ mCropCircles;  // 0x30
        bool8 mGenesisDeviceOn;  // 0x154
        cSPVector3 mGenesisDevicePos;  // 0x158
        int mGenesisTScore;  // 0x164
        SP::cGonzagoTimer mGenesisTimer;  // 0x168
        float mGenesisTimeT1;  // 0x188
        float mGenesisTimeT2;  // 0x18c
        float mGenesisTimeT3;  // 0x190
        eastl::vector_SP__cCubeSimIt_eastl__sp_vector_allocator_ mGenesisCells;  // 0x194
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSimPlanetHighLOD) == 0x1a8, "SP::cSPSimPlanetHighLOD size mismatch vs pre-release PDB");
}
