#pragma once
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "SP/eDistanceForMoon.h"
#include "SP/ePlanetType.h"
#include "SP/eTechLevel.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cSpatialObject.h"
#include "SP/cGameData.h"
#include "SP/cTreeClumpData.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Stopwatch.h"
#include "SP/cGonzagoTimer.h"
#include "SP/ePlanetVisibility.h"
namespace SP { class cCityData; }
namespace SP { class cCivData; }
namespace SP { class cCivilization; }
namespace SP { class cCommodityNodeData; }
namespace SP { class cEllipticalOrbit; }
namespace SP { class cEmpire; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cMWModel; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPPlantCargoInfo; }
namespace SP { class cSimPlanetLowLOD; }
namespace SP { class cSpeciesProfile; }
namespace SP { class cTreeData; }
namespace SP { class cTribeData; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cCivData___eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cTribeData___eastl__sp_vector_allocator_; }
namespace eastl { class vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
#include "EA/AutoRefCount_SP__cSimPlanetLowLOD_.h"
#include "EA/AutoRefCount_SP__cSolarHitSphere_.h"
#include "EA/AutoRefCount_SP__cVisiblePlanet_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_5_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_EA__ResourceMan__Key_bool_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCityData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTribeData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator_.h"
#include "eastl/vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_ea_3b8213e7.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x2964a, size=0x16f1f0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    class Stopwatch;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    enum ePlanetVisibility;
}
class cSPMatrix3;
class cSPVector3;

#include "EA/AutoRefCount_SP__cPlanet_.h"
namespace SP {
class cPlanet : public SP::cSpatialObject, public SP::cGameData
    {
    public:
        enum ePlanetFlags {
            kDummyHereToMaintainBackwardsCompatabilityInSaveGames = 0,
            kPlanetFlagColonized = 1,
            kPlanetFlagVisibilityChanged = 2,
            kPlanetFlagGenericPressureTarget = 3,
            kPlanetFlagAngry = 4,
            kMaxPlanetFlags = 5,
        };
        class FloraFaunaGenerationData
        {
        public:
            bool8 fillAllSlots;  // 0x0
            int numFullRows;  // 0x4
            int numFullPlantColumns;  // 0x8
            int numFullHerbivoreColumns;  // 0xc
            int numFullCarnivoreColumns;  // 0x10
            eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ plantIDs;  // 0x14
            eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ animalIDs;  // 0x24
            FloraFaunaGenerationData(const SP::cPlanet::FloraFaunaGenerationData *);
            FloraFaunaGenerationData();
            ~FloraFaunaGenerationData();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        cPlanet(const SP::cPlanet *);
        cPlanet();
        virtual ~cPlanet();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerListPlanet_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void PostLoad();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        virtual void Shutdown();
        virtual void SetPoliticalID(unsigned int);
        virtual unsigned int GetPoliticalID();
        virtual bool8 GetIsPlayerOwned();
        void Init(SP::cPlanetRecord *);
        SP::cPlanetRecord * GetPlanetRecord();
        SP::cEmpire * GetEmpire();
        bool8 IsEmpireHome();
        const eastl::basic_string_wchar_t_eastl__allocator_ * GetName();
        SP::ePlanetType GetPlanetType();
        const SP::cEllipticalOrbit * GetOrbit();
        void SetOrbit(const SP::cEllipticalOrbit *);
        bool8 IsMoon();
        void SetParent(SP::cPlanet *);
        SP::cPlanet * GetParent();
        void SetPlanetType(SP::ePlanetType);
        void AddPlantSpecies(const EA::ResourceMan::Key *);
        void ClearPlantSpecies();
        void AddAnimalSpecies(const EA::ResourceMan::Key *);
        void ClearAnimalSpecies();
        void LogicalAndRecordFlags(unsigned int);
        static float GetDistanceFromSun(SP::eDistanceForMoon);
        static float GetDistanceFromSun(SP::cPlanetRecord *, SP::eDistanceForMoon);
        float GetAtmosphereScore();
        void SetAtmosphereScore(float);
        float GetTemperatureScore();
        void SetTemperatureScore(float);
        float GetWaterScore();
        int GetTerraformScore();
        void SetWaterScore(float);
        bool8 IsWaterScoreValid();
        void ForceWaterScore(float);
        float GetTimeSinceLastSpiceUpdate();
        void ResetSpiceTimer();
        void NoteColonyPlaced();
        float GetTimeSinceLastColonyPlaced();
        bool8 HasSpaceProgram();
        void DisableSpaceProgram();
        bool8 EnableSpaceProgram();
        bool8 HasColony(const SP::cEmpire *, bool8);
        int SpiceToPickup(bool8);
        int GetDefenseRating();
        SP::cSimPlanetLowLOD * PlanetSimActivate();
        bool8 LowLODPlanetSimIsActivated();
        SP::cSimPlanetLowLOD * GetLowLODPlanetSim();
        void SetTechLevel(SP::eTechLevel);
        SP::eTechLevel GetTechLevel();
        bool8 IsBuildingScanned(const EA::ResourceMan::Key *);
        void SetBuildingAsScanned(const EA::ResourceMan::Key *);
        void SetAllBuildingsAsScanned();
        const eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ * GetScannedBuildingMap();
        bool8 IsVehicleScanned(const EA::ResourceMan::Key *);
        void SetVehicleAsScanned(const EA::ResourceMan::Key *);
        void SetAllVehiclesAsScanned();
        const eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ * GetScannedVehicleMap();
        bool8 IsUFOScanned(const EA::ResourceMan::Key *);
        void SetUFOAsScanned(const EA::ResourceMan::Key *);
        void SetAllUFOsAsScanned();
        const eastl::vector_map_EA__ResourceMan__Key_bool_eastl__less_EA__ResourceMan__Key__eastl__allocator_eastl__vector_eastl__pair_EA__ResourceMan__Key_bool__eastl__allocator___ * GetScannedUFOMap();
        int GetNumDefenderUFOs();
        void SetNumDefenderUFOs(int);
        const SP::cSpeciesProfile * GetCitizenSpecies();
        void ChangeCitizenSpecies(const SP::cSpeciesProfile *);
        static const int kMaxPlantTypes;  // static const/member (value not captured)
        static const int kMaxAnimalTypes;  // static const/member (value not captured)
        bool8 IsSpeciesScanned(const EA::ResourceMan::Key *);
        void SetSpeciesAsScanned(const EA::ResourceMan::Key *, bool8);
        void SetAllSpeciesAsScanned(bool8);
        int GetAnimalSpeciesCount(const EA::ResourceMan::Key *);
        bool8 HasAnimalSpecies(const EA::ResourceMan::Key *);
        int GetPlantSpeciesCount(const EA::ResourceMan::Key *);
        bool8 HasPlantSpecies(const EA::ResourceMan::Key *);
        int AnimalSpeciesToTypeIndex(const EA::ResourceMan::Key *);
        int PlantSpeciesToTypeIndex(const EA::ResourceMan::Key *);
        void OnEradicateSpecies(bool8, const EA::ResourceMan::Key *);
        void ReplaceAnimalSpecies(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        const SP::cSpeciesProfile * GetRandomAnimalSpecies();
        const SP::cSPPlantCargoInfo * GetRandomPlantSpecies();
        spstl::sp_fixed_vector<SP::cTreeData,16> * GetTreeDataVector(unsigned int, unsigned int);
        SP::cTreeData * GetTreeData(unsigned int, unsigned int, unsigned int);
        void SetPlanetVisibility(SP::ePlanetVisibility);
        SP::ePlanetVisibility GetPlanetVisibility();
        cSPVector3 GetPtolemaicPosition();
        void SetTerrainKey(const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key * GetTerrainKey();
        void GenerateVisualData(const eastl::basic_string_wchar_t_eastl__allocator_ *, const unsigned int);
        unsigned int GetRingEffect(bool8);
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ * GetEffects();
        bool8 IsRotationNull();
        void SetRotationNull(bool8);
        const cSPVector3 * GetRotationAxis();
        void SetRotationAxis(const cSPVector3 *);
        float GetRotationPeriod();
        void SetRotationPeriod(float);
        void UpdateOrientation(float);
        bool8 GetNeedScenarioMade();
        void SetNeedScenarioMade(bool8);
        bool8 GetLoadNounsFromBackground();
        void SetLoadNounsFromBackground(bool8);
        void OverwriteNounsFromNounManager();
        void RemoveCity(SP::cCityData *);
        void RemoveTribe(SP::cTribeData *);
        eastl::vector_SP__cCivData___eastl__sp_vector_allocator_ * GetCivs();
        const eastl::vector_SP__cCivData___eastl__sp_vector_allocator_ * GetCivs() const;
        int GetNumCivs();
        SP::cCivData * GetCiv(unsigned int);
        SP::cCivData * GetCiv(int);
        void EraseCiv(int);
        void AddCiv(const SP::cCivilization *);
        void AddCiv(SP::cCivData *);
        void ClearCivs();
        eastl::vector_SP__cCityData___eastl__sp_vector_allocator_ GetCities();
        void UpdatePlanetSpiceProduction(float);
        eastl::vector_SP__cTribeData___eastl__sp_vector_allocator_ * GetTribes();
        const eastl::vector_SP__cTribeData___eastl__sp_vector_allocator_ * GetTribes() const;
        int GetNumTribes();
        void AddTribe(SP::cTribeData *);
        SP::cTribeData * GetTribe(int);
        void ClearTribes();
        void EraseTribe(int);
        const eastl::vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_ * GetCommodityNodes();
        void AddCommodityNode(SP::cCommodityNodeData *);
        void UnloadAtmosphereModel();
        void SetAtmosphereModel(SP::cMWModel *, SP::cIModelWorld *);
        SP::cMWModel * GetAtmosphereModel();
        bool8 PlanetFlagTest(SP::cPlanet::ePlanetFlags);
        void PlanetFlagSet(SP::cPlanet::ePlanetFlags, bool8);
        bool8 Explored();
        void SetExplored();
        int mNumRaidFighterUFOs;  // 0xb0
        int mNumRaidBomberUFOs;  // 0xb4
        int mNumRaidPirateUFOs;  // 0xb8
        unsigned int mAttackerUFOPoliticalID;  // 0xbc
        EA::ResourceMan::Key mAttackerUFOModelKey;  // 0xc0
        int mNumSpecializedBehaviorUFOs;  // 0xcc
        cSPMatrix3 mOffsetRotation;  // 0xd0
        int mOriginalBuildingAndTurretCount;  // 0xf4
        unsigned int mLevelFileID;  // 0xf8
        EA::AutoRefCount_SP__cMWModel_ mImpostorAtmoModel;  // 0xfc
        spstl::fixed_vector_map<unsigned int,SP::cTreeClumpData,256,1,eastl::less_unsigned_int_ > mTreeClumpDataMap;  // 0x100
        EA::Stopwatch mImpostorTimer;  // 0x16f120
        float mWaitingToStart;  // 0x16f138
        float mWaitingForPlanet;  // 0x16f13c
        float mWaitingForUpdate;  // 0x16f140
        float mWaitingForCapture;  // 0x16f144
        float mWaitingToUnload;  // 0x16f148
    private:
        EA::AutoRefCount_SP__cPlanetRecord_ mPlanetRecord;  // 0x16f14c
        unsigned int mPlanetKey;  // 0x16f150
        unsigned int mStarterWorldID;  // 0x16f154
        cSPVector3 mOrbitedPlanetLastKnownPosition;  // 0x16f158
        EA::AutoRefCount_SP__cSimPlanetLowLOD_ mpPlanetSim;  // 0x16f164
        SP::ePlanetVisibility mIsVisible;  // 0x16f168
        eastl::basic_string_wchar_t_eastl__allocator_ mImpostorModel;  // 0x16f16c
        unsigned int mEffectScript;  // 0x16f17c
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mEffects;  // 0x16f180
        float mPlanetScale;  // 0x16f190
        EA::AutoRefCount_SP__cSolarHitSphere_ mpHitSphere;  // 0x16f194
        EA::AutoRefCount_SP__cVisiblePlanet_ mpVisiblePlanet;  // 0x16f198
        bool8 mbLoadNounsFromBackground;  // 0x16f19c
        SP::cGonzagoTimer mTimeSinceLastSpiceUpdate;  // 0x16f1a0
        SP::cGonzagoTimer mTimeSinceLastColonyPlaced;  // 0x16f1c0
        unsigned char mActiveSpaceProgram;  // 0x16f1e0
        eastl::bitset_5_ mPlanetFlags;  // 0x16f1e4
        EA::AutoRefCount_SP__cPlanet_ mParent;  // 0x16f1e8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cPlanet) == 0x16f1f0, "SP::cPlanet size mismatch vs pre-release PDB");
}
