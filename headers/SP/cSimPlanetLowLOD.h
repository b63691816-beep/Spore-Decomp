#pragma once
#include "cSPVector2.h"
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cCubeSim.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cCubeMapCoord; }
namespace SP { class cCubeSimData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPFilterResults; }
namespace SP { class cTribe; }
namespace eastl { class vector_SP__cCubeSimData___eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_int_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan_c9deb4ac.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/map_EA__ResourceMan__Key_unsigned_int_eastl__less_EA__ResourceMan__Key__eastl__allocator_.h"
#include "eastl/vector_SP__cCubeSimData___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x156d4, size=0x2050
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeSim;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cPlanet;
}

namespace SP {
    class cSimPlanetLowLOD : public SP::cGameData
    {
    public:
        cSimPlanetLowLOD(const SP::cSimPlanetLowLOD *);
        cSimPlanetLowLOD();
        virtual ~cSimPlanetLowLOD();
        void Init(SP::cPlanet *);
        virtual void Shutdown();
        static SP::cDataSerializerGeneric smDataSerializerListSimPlanetLowLOD_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        void Update(SP::cPlanet *, SP::cPlanet *, unsigned int);
        void PopulateSpecies();
        void RepopulateSpecies();
        bool8 AddPlantSpecies(const EA::ResourceMan::Key *);
        void AddPlantToAnyEmptyCell(const EA::ResourceMan::Key *);
        void SetSimAnimalAt(const EA::ResourceMan::Key *, const cSPVector3 *, bool8);
        bool8 IsSimAnimalAt(const EA::ResourceMan::Key *, const cSPVector3 *);
        void SetSimPlantAt(const EA::ResourceMan::Key *, const cSPVector3 *, bool8);
        bool8 IsSimPlantAt(const EA::ResourceMan::Key *, cSPVector3);
        void RemovePlantFromCubeSimAt(const EA::ResourceMan::Key *, const cSPVector3 *);
        void OnEradicateSpecies(bool8, const EA::ResourceMan::Key *);
        void ReplaceAnimalSpecies(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        void AddTribe(const SP::cTribe *);
        void ActivateTerraforming(bool8);
        cSPVector2 CalculateTerraformForces(SP::cPlanetRecord *, const cSPVector2 *);
        void UpdateTerraforming(SP::cPlanet *, unsigned int);
        bool8 GetIsTerraformingActive();
        float GetAtmosphereVelocity();
        float GetTemperatureVelocity();
        const SP::cCubeSim * GetCubeSim();
        bool8 SlotsMatchCubeSim();
        void DebugDraw(const cSPVector3 *, const cSPQuaternion *, float, bool8);
        void DebugRemovePlants(int);
    protected:
        void UpdateActivePlanet(SP::cPlanet *, unsigned int);
        void UpdateBackgroundPlanet(SP::cPlanet *, unsigned int);
        unsigned int GetAnimalFitness(unsigned int, const EA::ResourceMan::Key *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *);
        void UpdateFloraAndFauna(SP::cPlanet *, SP::cSPFilterResults *);
        void Filter(SP::cPlanet *, void (__thiscall *)(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *), void *);
        void SafeFilter(SP::cPlanet *, int, int, int, void (__thiscall *)(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *), void *);
        void UpdateFloraAndFaunaFn(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *);
        void EradicateSpeciesFn(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *);
        void ReplaceSpeciesFn(SP::cPlanet *, const SP::cCubeMapCoord *, SP::cCubeSimData *, const SP::cCubeSimData * *, void *);
        int UpdateFauna(SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *);
        int UpdateFlora(SP::cPlanet *, SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, const SP::cCubeSimData *, SP::cSPFilterResults *);
        void UpdateFruit(unsigned int);
        void UpdateSpicePiles(SP::cPlanetRecord *);
        float CalculateTribeMoney(int, float, unsigned int);
        void StepBullseyePhysics(SP::cPlanetRecord *, unsigned int);
        void UpdateHeightFieldFromTerrainSphere();
        void RepopulatePlants();
        void RepopulateAnimals();
        void SeedCellPlants(SP::cCubeSimData *);
        void SeedCellAnimals(SP::cCubeSimData *);
        void SetPlantDensity(SP::cCubeSimData *, const EA::ResourceMan::Key *, int, eastl::vector_SP__cCubeSimData___eastl__sp_vector_allocator_ *);
        void SetAnimalDensity(SP::cCubeSimData *, const EA::ResourceMan::Key *, int, eastl::vector_SP__cCubeSimData___eastl__sp_vector_allocator_ *);
    private:
        SP::cPlanet * mPlanet;  // 0x2c
        SP::cCubeSim mCubeSim;  // 0x30
        float mAtmosphereVelocity;  // 0x1fb0
        float mTemperatureVelocity;  // 0x1fb4
        float mLastSentAtmosphereScore;  // 0x1fb8
        float mLastSentTemperatureScore;  // 0x1fbc
        float mLastSentWaterScore;  // 0x1fc0
        int mLastTerraformLevel;  // 0x1fc4
        SP::cGonzagoTimer mEradicateDelayTimer;  // 0x1fc8
        bool8 mIsTerraformingActive;  // 0x1fe8
        bool8 mHasPlantsAndAnimals;  // 0x1fe9
        int mLandCellCount;  // 0x1fec
        eastl::hash_map_EA__ResourceMan__Key_int_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mFloraSpeciesCount;  // 0x1ff0
        eastl::hash_map_EA__ResourceMan__Key_int_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mFaunaSpeciesCount;  // 0x2010
        eastl::map_EA__ResourceMan__Key_unsigned_int_eastl__less_EA__ResourceMan__Key__eastl__allocator_ mExtinctionInfoMap;  // 0x2030
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSimPlanetLowLOD) == 0x2050, "SP::cSimPlanetLowLOD size mismatch vs pre-release PDB");
}
