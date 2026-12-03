#pragma once
#include "eastl/bitset_2_.h"
#include "eastl/bitset_4_.h"
#include "eastl/bitset_13_.h"
#include "EA/ResourceMan/Key.h"
#include "SP/ePlanetType.h"
#include "SP/eTechLevel.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/eGameMode.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cEllipticalOrbit; }
namespace SP { class cEmpire; }
namespace SP { class cGameInfo; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cPlanetRecord; }
namespace SP { class cPropertyList; }
namespace SP { class cRelationshipManager; }
namespace SP { class cSpeciesProfile; }
namespace SP { class cStar; }
namespace SP { class cStarRecord; }
namespace eastl { class bitset_6_; }
namespace eastl { class bitset_7_; }
namespace eastl { class map_unsigned_int_EA__AutoRefCount_SP__cEmpire__eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cPlanet___eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cStar___eastl__sp_vector_allocator_; }
namespace eastl { class vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_EA__ResourceMan__DatabasePackedFile_.h"
#include "EA/AutoRefCount_SP__cCollectableItems_.h"
#include "EA/AutoRefCount_SP__cEmpire_.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cRelationshipManager_.h"
#include "EA/AutoRefCount_SP__cStarRecord_.h"
#include "eastl/bitset_6_.h"
#include "eastl/bitset_7_.h"
#include "eastl/less_SP__cStarRecord___.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cEmpire__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cStarRecord__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_SP__cStar___eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cPlanet___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cStarRecord___eastl__allocator_.h"
#include "eastl/vector_SP__cStar___eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl___d70b962e.h"
#include "eastl/vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_83f755c0.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x298fe, size=0x158
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpaceTradeRouteManager;
}
namespace SP {
    enum eGameMode;
}

namespace SP {
    class cStarManager : public SP::cGonzagoSubsystem, public EA::Messaging::IHandlerRC
    {
    public:
        class tStarSearchCriteria
        {
        public:
            eastl::bitset_13_ acceptableStarTypes;  // 0x0
            eastl::bitset_6_ acceptableSolarTech;  // 0x4
            eastl::bitset_2_ miscFilters;  // 0x8
            float minRadius;  // 0xc
            float maxRadius;  // 0x10
            tStarSearchCriteria();
            void reset();
        };
        class tGenerationPreferences
        {
        public:
            eastl::bitset_7_ acceptablePlanetTypes;  // 0x0
            eastl::bitset_6_ acceptableSolarTech;  // 0x4
            eastl::bitset_6_ acceptablePlanetTech;  // 0x8
            bool8 fillAllSlots;  // 0xc
            bool8 mustHavePlants;  // 0xd
            bool8 mustHaveAnimals;  // 0xe
            bool8 pickSpecies;  // 0xf
            eastl::bitset_4_ acceptableNumFullBiosphereRows;  // 0x10
            eastl::bitset_4_ acceptableNumFullPlantColumns;  // 0x14
            eastl::bitset_4_ acceptableNumFullHerbivoreColumns;  // 0x18
            eastl::bitset_4_ acceptableNumFullCarnivoreColumns;  // 0x1c
            eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ plantKeys;  // 0x20
            eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ animalKeys;  // 0x30
            tGenerationPreferences(const SP::cStarManager::tGenerationPreferences *);
            tGenerationPreferences();
            ~tGenerationPreferences();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum eStarSearchFlags {
            kStarSearchFlagHasInactivePlanets = 0,
            kStarSearchFlagHasRare = 1,
            kNumStarSearchFlags = 2,
        };
        enum __unnamed {
            kAllowZero = 0,
            kAllowOne = 1,
            kAllowTwo = 2,
            kAllowThree = 3,
            kNumAllowableIntegers = 4,
        };
        SP::eGameMode mHighestLevelAchieved;  // 0x20
        int GetPercentChanceStarHasRare();
    private:
        eastl::map_unsigned_int_SP__cStar___eastl__less_unsigned_int__eastl__allocator_ mStarKeyIndex;  // 0x24
        eastl::vector_SP__cStar___eastl__sp_vector_allocator_ mStars;  // 0x40
        eastl::vector_SP__cPlanet___eastl__sp_vector_allocator_ mPlanets;  // 0x50
        bool8 mUseTestArea;  // 0x60
        static const int kGridSize;  // static const/member (value not captured)
        static const int kGridMax;  // static const/member (value not captured)
        static const int kGridSizeHalf;  // static const/member (value not captured)
        eastl::vector_eastl__vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mStarRecordGrid;  // 0x64
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mStarterStarRecords;  // 0x74
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mSavedGameStarRecords;  // 0x84
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mBlackHoles;  // 0x94
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mPossibleStartLocations;  // 0xa4
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cStarRecord__eastl__less_unsigned_int__eastl__allocator_ mEmpireHomeStarRecords;  // 0xb4
        EA::AutoRefCount_SP__cStarRecord_ mSol;  // 0xd0
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cEmpire__eastl__less_unsigned_int__eastl__allocator_ mEmpires;  // 0xd4
        EA::AutoRefCount_SP__cPropertyList_ mSolarPropList;  // 0xf0
        EA::AutoRefCount_SP__cPropertyList_ mGalacticPropList;  // 0xf4
        int mTScoreTribePlanet;  // 0xf8
        int mTScoreCivPlanet;  // 0xfc
        int mTScoreColonyPlanet;  // 0x100
        int mTScoreEmpireHomeWorld;  // 0x104
        int mTScoreGrobPlanet;  // 0x108
        float mGrobOnlyRadius;  // 0x10c
        float mChanceOfHomeStar;  // 0x110
        int mPercentChanceStarHasRare;  // 0x114
        unsigned int mNextPoliticalID;  // 0x118
        unsigned int mGrobID;  // 0x11c
        EA::AutoRefCount_SP__cStarRecord_ mpHomeWorld;  // 0x120
        static const unsigned int kEmpirePoliticalIDMask;  // static const/member (value not captured)
        SP::cSpaceTradeRouteManager mTradeRouteManager;  // 0x124
        EA::AutoRefCount_SP__cRelationshipManager_ mRelationshipManager;  // 0x148
        static eastl::map_unsigned_int_EA__AutoRefCount_SP__cPropertyList__eastl__less_unsigned_int__eastl__allocator_ sEmpirePersonalityTuning;  // static const/member (value not captured)
    public:
        EA::AutoRefCount_SP__cCollectableItems_ mpGlobalCLGItems;  // 0x14c
        EA::AutoRefCount_EA__ResourceMan__DatabasePackedFile_ mPlanetRecordDB;  // 0x150
        EA::AutoRefCount_EA__ResourceMan__DatabasePackedFile_ mPermanentPlanetRecordDB;  // 0x154
        cStarManager(const SP::cStarManager *);
        cStarManager();
        virtual ~cStarManager();
        virtual int AddRef();
        virtual int Release();
        void PostInitForApp();
        void PostLoad();
        void FlushPlanetRecords();
        void FlushPlanetRecordsToDisc();
        void CommitPlanetRecords();
        void ShutdownForGameMode();
        void InitForGameMode(SP::eGameMode);
        bool8 CheckStarterStarTerrainConsistencies(bool8);
        SP::cEmpire * CreateEmpire(unsigned int);
        void RemoveEmpire(SP::cEmpire *);
        const eastl::map_unsigned_int_EA__AutoRefCount_SP__cEmpire__eastl__less_unsigned_int__eastl__allocator_ * GetEmpires();
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        const eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ * GetStarterStarRecords();
        SP::cStarRecord * GetStarRecord(const cSPVector3 *);
        SP::cStarRecord * GetStarRecord(const wchar_t *);
        SP::cStarRecord * GetNearestStarRecord(const cSPVector3 *, SP::cStarManager::tStarSearchCriteria *);
        void GetStarRecords(const cSPVector3 *, SP::cStarManager::tStarSearchCriteria *, eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ *);
        void AddStarRecordsNear(const cSPVector3 *, float, eastl::vector_set_SP__cStarRecord___eastl__less_SP__cStarRecord____eastl__allocator_eastl__vector_SP__cStarRecord___eastl__allocator___ *);
        SP::cStarRecord * GetOrCreateHomeStar();
        SP::eGameMode GetHighestLevelAchieved();
        int GetNumSavedGameStarRecords();
        SP::cStarRecord * GetSavedGameStarRecord(int);
        const eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ * GetSavedGameStarRecords();
        SP::cStarRecord * GetWormholeDestination(SP::cStarRecord *);
        void GetOrActivateStar(SP::cStarRecord *, SP::cStar * *);
        SP::cStar * GetStarIfActivated(SP::cStarRecord *);
        void RegisterStar(unsigned int, SP::cStar *);
        void DeactivateStar(SP::cStarRecord *);
        void DeactivatePlanet(const SP::cPlanet *);
        void RegisterPlanet(SP::cPlanet *);
        SP::cSpaceTradeRouteManager * GetTradeRouteManager();
        SP::cRelationshipManager * GetRelationshipManager();
        virtual bool8 HandleMessage(unsigned int, void *);
        void ActivatePlanetRecordsForQuery(SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *);
        void ActivatePlanetRecordsForSolarVisit(SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *);
        void ActivatePlanetRecordForPlanetaryVisit(const SP::cPlanet *, SP::cStarManager::tGenerationPreferences *);
        void ActivatePlanetRecordForPlanetaryVisit(SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *);
        void GetOrActivatePlanet(SP::cPlanetRecord *, SP::cPlanet * *);
        void GetOrActivatePrimaryPlanet(SP::cStarRecord *, SP::cPlanet * *);
        SP::cPlanetRecord * GetPrimaryPlanetRecord(SP::cStarRecord *);
        bool8 HasActivatedPlanets(const SP::cStarRecord *);
        void ReadDB();
        void WriteDB();
        void SwapToTestDB(bool8);
        void WriteTestDB();
        void ReadTestDB();
        void OnSaveGame(SP::cStar *, bool8);
        void StartNewGame(const SP::cGameInfo *);
        void VerifySavedGames();
        void GenerateStarterStarRecords();
        void InitHomeSystem(SP::cStarRecord *, SP::cPlanet * *);
        const eastl::vector_SP__cStar___eastl__sp_vector_allocator_ * GetStars();
        int StarsGetVisited(eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ *);
        unsigned int GetStarKey(const SP::cStarRecord *);
        SP::cStarRecord * GetStarRecordFromKey(const unsigned int);
        unsigned int GetPlanetKey(const SP::cPlanetRecord *);
        SP::cPlanetRecord * GetPlanetRecordFromKey(const unsigned int);
        void SetPlanetScript(SP::cPlanetRecord *, unsigned int, unsigned int);
        void ShutdownAllSolarSystems();
        SP::cEmpire * GetOrActivateEmpire(SP::cStarRecord *);
        SP::cEmpire * GetEmpireByID(unsigned int);
        const SP::cSpeciesProfile * GetSentientSpecies(SP::cEmpire *);
        void SetSentientSpecies(SP::cEmpire *, const SP::cSpeciesProfile *);
        SP::cStarRecord * GetHomeStarRecordForEmpire(unsigned int);
        void SetHomeStarRecordForEmpire(unsigned int, SP::cStarRecord *);
        SP::cPropertyList * GetEmpirePersonalityTuning(const SP::cEmpire *);
        void ActivatePlanets(SP::cStarRecord *, eastl::vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_ *);
        void InitSpecies(SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual void PreLoad();
        static SP::cDataSerializerGeneric smDataSerializerListStarManager_SavedGame[0];  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerListStarManager_Database[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        unsigned int GetUniquePoliticalID(bool8);
        bool8 IsEmpire(unsigned int);
        unsigned int GetGrobID();
        SP::cEmpire * GetGrobEmpire();
        EA::ResourceMan::Key GenerateStarterWorldTerrain(unsigned int);
        void DumpStarManager();
        void TestIfAllStarsAreReachable(const cSPVector3 *, float, bool8);
        SP::cStarRecord * GetSol();
        int GetNumActivePlanets();
    private:
        void StarRecordCoords(const cSPVector3 *, int *, int *);
        const eastl::vector_SP__cPlanet___eastl__sp_vector_allocator_ * GetPlanets();
        SP::cPlanet * FindPlanet(SP::cPlanetRecord *);
        static bool8 sHandleStarfieldDistribute(unsigned int, void *, void *);
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ * StarRecordBucket(const cSPVector3 *);
        void GetStarRecordsInNeighborBuckets(const cSPVector3 *, int, bool8, eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ *);
        void GetStarRecordsInNineNeighboringBuckets(const cSPVector3 *, eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ *);
        void GetStarRecordsInNearbyBuckets(const cSPVector3 *, float, eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ *);
        SP::cStarRecord * GetNearest(const cSPVector3 *, const eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ *);
        void GenerateStarRecords();
        void GenerateEmpires();
        void GenerateSol();
        void GenerateGrob();
        void GenerateWormholes();
        void GeneratePlanetRecords(SP::cStarRecord *, SP::cStarManager::tGenerationPreferences *, bool8);
        void GeneratePlanetRecordsForHomeSystem(SP::cStarRecord *);
        void GenerateOrbits(SP::cStarRecord *);
        void GenerateOrbit(SP::cStarRecord *, SP::cEllipticalOrbit *, float, float, const SP::cPlanetRecord *);
        void GenerateRotation(SP::cPlanetRecord *);
        SP::ePlanetType GeneratePlanetType(eastl::bitset_7_ *);
        bool8 PlanetTypeAllowsTech(SP::ePlanetType, bool8);
        SP::eTechLevel GenerateSolarTechLevel(bool8);
        SP::eTechLevel GeneratePlanetaryTechLevel(SP::eTechLevel, eastl::bitset_6_ *);
        void GetDefaultTerrainThemeFlora(const EA::ResourceMan::Key *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        void PickSpecies(SP::cPlanetRecord *, SP::cStarManager::tGenerationPreferences *);
        void PickPlantSpecies(const eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, int, int, int, bool8, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        void PickAnimalSpecies(const eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, int, int, int, int, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        SP::cStar * CreateStar();
        SP::cPlanet * CreatePlanet(SP::cStarRecord *, SP::cPlanetRecord *, SP::cPlanet *);
        void GetStarRecordsAllFlags(unsigned int, eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ *);
        void GetStarRecordsAnyFlags(unsigned int, eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ *);
        void InitTerraforming(SP::cPlanetRecord *, SP::cStarRecord *, SP::cPlanetRecord *);
        void ReviseTerraformingForBarren(SP::cPlanetRecord *, const SP::cStarRecord *, SP::cPlanetRecord *, SP::cStar *, SP::cPlanet *);
        void CreateEmpires();
        void ClearTransientData();
        bool8 CheckPlanets(SP::cStarRecord *);
        bool8 CheckPlanets();
        bool8 ActivateAllPlanets();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStarManager) == 0x158, "SP::cStarManager size mismatch vs pre-release PDB");
}
