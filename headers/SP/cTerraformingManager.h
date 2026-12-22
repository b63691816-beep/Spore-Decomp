#pragma once
#include "SP/eSpeciesBracket.h"
#include "SP/cTerraformingManager_cClearInfo.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eGameMode.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cPlanetRecord; }
namespace eastl { class vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cCommodityNode_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_int_.h"
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x23ab1, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}

    #include "eastl/hash_map_unsigned_int_SP__cTerraformingManager__cClearInfo_eastl__hash_unsigned_int__eastl_2ccb579d.h"
namespace SP {
class cTerraformingManager : public SP::cGonzagoSubsystem
    {
    public:
        typedef SP::cTerraformingManager_cClearInfo cClearInfo;
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        static void Destroy();
        void InitForGame();
        void ShutdownForGame();
        void InitForGameMode(SP::eGameMode);
        void InitForPlanet(SP::cPlanet *, bool8);
        void ShutdownForPlanet();
        void AddAtmosphereVelocity(SP::cPlanet *, float);
        void AddWaterVelocity(SP::cPlanet *, float);
        void AddTemperatureVelocity(SP::cPlanet *, float);
        void MarkFloraClearMaskDirty();
        void RefreshPlantMaskMap(bool8);
        unsigned int AddFloraClearArea(const cSPVector3 *, float);
        bool8 RemoveFloraClearArea(unsigned int);
        void DestroyFloraAndFaunaInRadius(const cSPVector3 *, float);
        void RemoveTreesInCircle(const cSPVector3 *, float);
        void RemoveAnimalsInRadius(const cSPVector3 *, float);
        bool8 IsAtmosphereStable();
        int GetTerraformScore(const SP::cPlanetRecord *);
        bool8 RowIsUnlocked(int, const SP::cPlanetRecord *);
        bool8 SlotIsUnlocked(int, int, const SP::cPlanetRecord *);
        bool8 RowIsFull(int, const SP::cPlanetRecord *);
        bool8 SlotIsFull(int, int, const SP::cPlanetRecord *);
        int NumFullRows(const SP::cPlanetRecord *);
        bool8 CouldPlacePlant(const EA::ResourceMan::Key *, SP::eSpeciesBracket, SP::cPlanetRecord *, bool8 *);
        bool8 CouldPlaceAnimal(const EA::ResourceMan::Key *, bool8, bool8, SP::cPlanetRecord *, bool8 *);
        EA::ResourceMan::Key GetPlantSpecies(int, SP::eSpeciesBracket, const SP::cPlanetRecord *);
        EA::ResourceMan::Key GetHerbivoreSpecies(int, int, const SP::cPlanetRecord *);
        EA::ResourceMan::Key GetCarnivoreSpecies(int, const SP::cPlanetRecord *);
        void EradicateAnimalSpecies(const EA::ResourceMan::Key *, SP::cPlanet *);
        void EradicatePlantSpecies(const EA::ResourceMan::Key *, SP::cPlanet *);
        bool8 EradicateAllInRow(int, SP::cPlanet *);
        void RecheckSlotRequirementsAndEradicate(SP::cPlanet *);
        void CheckForBannedContent(SP::cPlanet *);
        int NumberOfColoniesAllowedOnPlanet(const SP::cPlanetRecord *);
        bool8 CanSupportColonization(const SP::cPlanetRecord *);
        int NumberOfBuildingsAndTurretsAllowed(SP::cPlanetRecord *);
        int RecheckRequirementsAndRemoveBuildingsAndTurrets(SP::cPlanet *);
        int RecheckRequirementsAndRemoveColonies(SP::cPlanet *);
        void SetPlanetTerraformScore(SP::cPlanet *, float, float);
        void UpdatePlanetFaceLevelPartitioning(int);
        const eastl::vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_ * GetCommodityNodes();
        cTerraformingManager(const SP::cTerraformingManager *);
        cTerraformingManager();
        virtual ~cTerraformingManager();
        void InitCommodityNodes(bool8);
    private:
        eastl::hash_map_unsigned_int_SP__cTerraformingManager__cClearInfo_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mClearAreas;  // 0x1c
        bool8 mbPlantMaskMapDirty;  // 0x3c
        SP::eGameMode mModeInitialized;  // 0x40
        bool8 mInitializedForPlanet;  // 0x44
        eastl::set_int_eastl__less_int__eastl__allocator_ mClearedRoads;  // 0x48
        int mTimeSinceLastWaterChangeEvent;  // 0x64
        eastl::vector_EA__AutoRefCount_SP__cCommodityNode__eastl__sp_vector_allocator_ mCommodityNodes;  // 0x68
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTerraformingManager) == 0x78, "SP::cTerraformingManager size mismatch vs pre-release PDB");
}
