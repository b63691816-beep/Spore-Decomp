#pragma once
#include "SP/cGonzagoSimulator.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/eGameMode.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cDistributeEffect; }}
namespace EA { namespace Swarm { class cDistributeSample; }}
namespace SP { class cCreatureTreeData; }
namespace SP { class cGamePlant; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cInteractiveOrnament; }
namespace SP { class cRock; }
namespace SP { class cSpeciesProfile; }
namespace eastl { class map_unsigned_int_SP__cRockDistributeData___eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cRock__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cGamePlant_.h"
#include "EA/AutoRefCount_SP__cInteractiveOrnament_.h"
#include "EA/AutoRefCount_SP__cPlanetEffectsMapBase_.h"
#include "EA/AutoRefCount_SP__cPlantTerrainDistributeInfo_.h"
#include "EA/AutoRefCount_SP__cRock_.h"
#include "eastl/bitset_3_.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/list_EA__AutoRefCount_SP__cGamePlant__eastl__allocator_.h"
#include "eastl/map_unsigned_int_SP__cRockDistributeData___eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/multimap_unsigned___int64_EA__AutoRefCount_SP__cInteractiveOrnament__eastl__less_unsigned__2e7286a5.h"
#include "eastl/vector_EA__AutoRefCount_SP__cRock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x15ad6, size=0x1e0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cTerrainMapUint8;
}
namespace SP {
    enum eGameMode;
}

namespace SP {
    class cGamePlantManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum tPlantManagerFlags {
            kFlagCreatureTreesEnabled = 0,
            kFlagEffectSpawnedRocksEnabled = 1,
            kFlagTreeOrnamentsEnabled = 2,
            kMaxPlantManagerFlags = 3,
        };
        enum eInitializationType {
            kInitializeEffectMapStatic = 0,
            kInitializeEffectMapDynamic = 1,
        };
        class cSpeciesModel
        {
        public:
            EA::ResourceMan::Key mSpeciesKey;  // 0x0
            unsigned int mModelID;  // 0xc
            unsigned int mModelID1;  // 0x10
            unsigned int mModelID2;  // 0x14
            unsigned int mModelID3;  // 0x18
            cSpeciesModel();
        };
        class cINearestPlantFilter
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual bool8 GoodPlant(SP::cGamePlant *) = 0;
            cINearestPlantFilter(const SP::cGamePlantManager::cINearestPlantFilter *);
            cINearestPlantFilter();
        };
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        cGamePlantManager(const SP::cGamePlantManager *);
        cGamePlantManager();
        virtual ~cGamePlantManager();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        void InitForGame();
        void ShutdownForGame();
        void InitForGameMode(SP::eGameMode);
        void ShutdownForGameMode();
        void InitForPlanet(bool8);
        void ShutdownForPlanet();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void ApplyGameModeSwitch(SP::eGameMode);
        SP::cGamePlant * FindNearestPlant(const cSPVector3 *, SP::cGamePlantManager::cINearestPlantFilter *);
        SP::cGamePlant * MakePlant(cSPVector3, int, const SP::cSpeciesProfile *, const EA::ResourceMan::Key *, const cSPTransform *);
        void IgnorePlant(SP::cGamePlant *, bool8);
        void FloodFillPlants();
        void RemoveAllPlants();
        const SP::cGamePlantManager::cSpeciesModel * GetMatchingSpeciesModel(unsigned int);
        eastl::map_unsigned_int_SP__cRockDistributeData___eastl__less_unsigned_int__eastl__allocator_ * GetRockDistributeDataMap();
        const eastl::vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_ * GetRockSpeciesList();
        void RefreshPlantEffects();
        void NotifyEffectsMapsChanged(int);
        void RemoveCreaturePlantsInRadius(const cSPVector3 *, float);
        void RemoveGamePlant(const SP::cGamePlant *);
        SP::cCreatureTreeData * GetAssociatedCreatureTreeData(unsigned int, unsigned int, unsigned int);
        void EnableCreatureTrees(bool8);
        bool8 GetCreatureTreesEnabled();
        void RemoveRock(SP::cRock *, bool8);
        void RemoveInteractiveOrnament(SP::cInteractiveOrnament *, bool8);
        const SP::cTerrainMapUint8 * GetPlantMaskMap() const;
        SP::cTerrainMapUint8 * GetPlantMaskMap();
    private:
        eastl::bitset_3_ mFlags;  // 0x20
        void PreSave();
        void UpdateCreatureTrees();
        void CleanupCreaturePlants();
        void RemoveCreatureTree(SP::cCreatureTreeData *);
        void BuildRockSpeciesList();
        SP::cRock * CreateRock(EA::Swarm::cDistributeEffect *, EA::Swarm::cDistributeSample *, unsigned int, const EA::ResourceMan::Key *);
        void UpdateRocks();
        float GetRockDistanceAvg(const SP::cRock *, const cSPVector3 *);
        void GetSortedRockList(eastl::vector_EA__AutoRefCount_SP__cRock__eastl__sp_vector_allocator_ *, const cSPVector3 *);
        void LoadOrnamentsForTreeDistribute(int, int, uint64, EA::Swarm::cDistributeSample *, unsigned int, float);
        void RemoveInteractiveOrnaments(uint64, bool8);
        void EmptyOrnamentPool();
        cSPVector3 GetLODCenterForPlants();
        void UpdateTreeOrnaments(float);
        float mOrnamentUpdateDelay;  // 0x24
        uint64 mActiveClump;  // 0x28
    protected:
        SP::cGamePlantManager::eInitializationType mInitializationType;  // 0x30
        bool8 mbFloraSimActive;  // 0x34
        SP::cTerrainMapUint8 * mpPlantMaskMap;  // 0x38
        EA::AutoRefCount_SP__cPlanetEffectsMapBase_ mPlantMaskEffectsMap;  // 0x3c
        EA::AutoRefCount_SP__cPlantTerrainDistributeInfo_ mDistributeInfo;  // 0x40
        SP::cGamePlantManager::cSpeciesModel mSpeciesModels[9];  // 0x44  (was [84][252] in PDB dump: 2nd dim was bytes; real size 0xfc)
        EA::Messaging::AutoHandler mMessageRegistration;  // 0x140
        int mMaxCreaturePlants;  // 0x154
        SP::eGameMode mModeInitialized;  // 0x158
        eastl::vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_ mActiveCreatureTrees;  // 0x15c
        eastl::list_EA__AutoRefCount_SP__cGamePlant__eastl__allocator_ mDisownedPlantCreatures;  // 0x16c
        eastl::vector_SP__cRockSpeciesInfo_eastl__sp_vector_allocator_ mRockSpeciesList;  // 0x178
        eastl::map_unsigned_int_SP__cRockDistributeData___eastl__less_unsigned_int__eastl__allocator_ mRockDistDataMap;  // 0x188
        eastl::multimap_unsigned___int64_EA__AutoRefCount_SP__cInteractiveOrnament__eastl__less_unsigned___int64__eastl__allocator_ mTreeOrnamentMultiMap;  // 0x1a4
        eastl::multimap_unsigned___int64_EA__AutoRefCount_SP__cInteractiveOrnament__eastl__less_unsigned___int64__eastl__allocator_ mTreeOrnamentPool;  // 0x1c0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGamePlantManager) == 0x1e0, "SP::cGamePlantManager size mismatch vs pre-release PDB");
}
