#pragma once
#include "cSPQuaternion.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cCubeMapIndex.h"
#include "SP/eGameMode.h"
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cInterCityRoad; }
namespace SP { class cPoliticalZone; }
namespace SP { class cViewer; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cTerrainSphere_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/pair_SP__cCity___SP__cCity___.h"
#include "eastl/vector_SP__cPoliticalZone_eastl__sp_vector_allocator_.h"
#include "eastl/vector_bool_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_.h"
#include "eastl/vector_signed_char_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4cee, size=0x131ec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cCubeMapIndex;
}
namespace SP {
    class cITerrainSphere;
}
namespace SP {
    class cPlanetRibbonGfx;
}
namespace SP {
    class cTerrainEditorEffectSurface;
}
namespace SP {
    enum eGameMode;
}

#include "SP/cPlanetModel_cLandTradeRoute.h"
#include "SP/cPlanetModel_cBoundaryPointInfo.h"

    #include "eastl/fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlan_62b021a1.h"
#include "eastl/vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_.h"
namespace SP {
class cPlanetModel : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum eTerrainStatus {
            kLevelLand = 0,
            kCliff = 1,
            kWaterNotFishable = 2,
            kWaterIsFishable = 3,
        };
        typedef SP::cPlanetModel_cLandTradeRoute cLandTradeRoute;
        typedef SP::cPlanetModel_cCubeMapIndexEqual cCubeMapIndexEqual;
        typedef SP::cPlanetModel_cCubeCornerHash cCubeCornerHash;
        typedef SP::cPlanetModel_cBoundaryPointInfo cBoundaryPointInfo;
        enum __unnamed {
            kMaskHeight = 65535,
            kShiftHeight = 0,
            kMaskContinent = 134152192,
            kShiftContinent = 16,
            kFlagSoftAvoidance = 134217728,
            kFlagObstacleLand = 268435456,
            kFlagObstacleAir = 536870912,
            kFlagAboveWater = 1073741824,
            kFlagUnderwater = (-2147483647 - 1),
        };
        cPlanetModel(const SP::cPlanetModel *);
        cPlanetModel();
        virtual ~cPlanetModel();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        void ShutdownForGameMode();
        void InitForGameMode(SP::eGameMode);
        SP::cCity * CityFromPoint(const cSPVector3 *);
        SP::cCity * CityFromPoint(const cSPVector3 *) const;
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        bool8 LoadGeneratedPlanet(const EA::ResourceMan::Key *, bool8, bool8);
        bool8 StartLoadGeneratedPlanet(const EA::ResourceMan::Key *, bool8);
        bool8 FinishLoadGeneratedPlanet();
        const EA::ResourceMan::Key * GetPlanetKey();
        void UnloadPlanet();
        bool8 GetIsPlanetLoaded();
        void HandleSimulationUpdate(unsigned int, bool8, SP::cViewer *);
        float GetRadiusAt(const cSPVector3 *);
        cSPVector3 WorldRayToSurfacePosition(const cSPVector3 *, const cSPVector3 *);
        cSPVector3 WorldRayToSurfaceOrWaterPosition(const cSPVector3 *, const cSPVector3 *);
        float DistanceBetweenPoints(const cSPVector3 *, const cSPVector3 *);
        cSPVector3 MakeRandomWorldPosition(const cSPVector3 *, float, float);
        cSPVector3 MakeRandomWorldPosition();
        cSPVector3 PositionFromOffsetAngle(const cSPVector3 *, float, float);
        cSPVector3 PositionOnArc(const cSPVector3 *, const cSPVector3 *, float);
        cSPVector3 MakeRandomWorldPositionInAltitudeRange(float, float);
        cSPVector3 MakeRandomLandPosition();
        cSPVector3 DirectionToSurfacePosition(const cSPVector3 *, float);
        cSPVector3 DirectionToSurfacePosition(const cSPVector3 *);
        cSPVector3 DirectionToSurfaceOrWaterPosition(const cSPVector3 *);
        float FastGetRadiusAt(const cSPVector3 *);
        cSPQuaternion BuildSurfaceOrientation(const cSPVector3 *, const cSPVector3 *);
        cSPQuaternion BuildSurfaceOrientation(const cSPVector3 *, const cSPQuaternion *);
        cSPQuaternion BuildSurfaceOrientation(const cSPVector3 *);
        cSPQuaternion BuildPitchedSurfaceOrientation(const cSPVector3 *, const cSPQuaternion *, float);
        cSPQuaternion BuildSurfaceNormalOrientation(const cSPVector3 *, const cSPQuaternion *, float);
        float GetCliffiness(const cSPVector3 *);
        float GetSlope(const cSPVector3 *, const cSPVector3 *);
        float GetSlope(const cSPVector3 *, const cSPQuaternion *);
        cSPVector3 GetNormal(const cSPVector3 *);
        cSPVector3 GetSteepestAscent(const cSPVector3 *);
        float GetAverageRadius();
        bool8 IsUnderWater(const cSPVector3 *);
        float GetWaterDepth(const cSPVector3 *, bool8);
        bool8 IsPositionBelowSurface(const cSPVector3 *, float);
        bool8 IsPositionBelowSurface(const cSPVector3 *);
        bool8 IsNearWater(const cSPVector3 *, float);
        bool8 FindClosestWater(const cSPVector3 *, float, cSPVector3 *);
        bool8 FindClosestLandOrWater(const cSPVector3 *, float, cSPVector3 *, const float, bool8, unsigned int);
        bool8 FindDirectionAwayFromWater(const cSPVector3 *, float, cSPVector3 *);
        float FractionOfWaterInCircle(const cSPVector3 *, float);
        SP::cPlanetModel::eTerrainStatus GetTerrainStatus(const cSPVector3 *);
        bool8 IsNearWaterAndLand(const cSPVector3 *, float);
        float GetGravityConstant();
        cSPVector3 GetWaterAvoidanceForce(const cSPVector3 *);
        cSPVector3 GetCliffAvoidanceForce(const cSPVector3 *, float *);
        float GetWaterHeight();
        float GetWaterFraction();
        void CreateRoad(SP::cInterCityRoad *);
        void RemoveRoad(SP::cInterCityRoad *);
        void CreateLandTradeRoute(SP::cCity *, SP::cCity *, const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        void CreateSeaTradeRoute(SP::cCity *, SP::cCity *);
        void CreateAirTradeRoute(SP::cCity *, SP::cCity *);
        void RemoveTradeRoute(SP::cCity *, SP::cCity *);
        void DirtyRoutes();
        void BuildContinentMap();
        void RefreshContinentMap();
        void DebugDrawContinents(bool8);
        int GetContinent(const cSPVector3 *);
        unsigned int GetContinentArea(int);
        bool8 IsContinentAboveWater(int);
        void ResetObstacleFlags();
        void MarkObstacle(const cSPVector3 *, float, unsigned int);
        unsigned int GetPathFindingDataFlags(const cSPVector3 *);
        void ClearPoliticalZones();
        int AddPoliticalZone(const cSPVector3 *, bool8);
        void BuildPoliticalMap();
        void RefreshPoliticalMap();
        int GetPoliticalZoneCount();
        int GetPoliticalZoneIndex(const cSPVector3 *);
        unsigned int GetPoliticalZoneController(int);
        void SetPoliticalZoneController(int, unsigned int);
        bool8 GetPoliticalZoneVisible(int);
        void SetPoliticalZoneVisible(int, bool8);
        const char * GetPoliticalZoneMap();
        const SP::cPoliticalZone * GetPoliticalZoneData();
        void BuildPoliticalBoundaries();
        SP::cITerrainSphere * GetTerrainSphere();
        const SP::cITerrainSphere * GetTerrainSphere() const;
        const unsigned int * GetPathfindingData();
        int GetBoundaryPoints(SP::cCivilization *, int, eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
    protected:
        EA::AutoRefCount_SP__cTerrainSphere_ mpSphere;  // 0x20
        SP::cITerrainSphere * mpISphere;  // 0x24
        SP::cTerrainEditorEffectSurface * mpEffectSurface;  // 0x28
        float mWaterFraction;  // 0x2c
        EA::ResourceMan::Key mPlanetKey;  // 0x30
        eastl::basic_string_wchar_t_eastl__allocator_ mPlanetName;  // 0x3c
        bool8 mMessageRegistered;  // 0x4c
        unsigned int * mContinentMap;  // 0x50
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mContinentAreas;  // 0x54
        eastl::vector_bool_eastl__sp_vector_allocator_ mContinentAboveWater;  // 0x64
        bool8 mContinentMapDirty;  // 0x74
        unsigned char * mObstacleBitMap;  // 0x78
        eastl::vector_SP__cPoliticalZone_eastl__sp_vector_allocator_ mPoliticalZones;  // 0x7c
        eastl::vector_signed_char_eastl__sp_vector_allocator_ mPoliticalZoneIdxMap;  // 0x8c
        SP::cPlanetRibbonGfx * mPlanetRibbonGfx;  // 0x9c
        eastl::vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_ mSeaTradeRoutes;  // 0xa0
        eastl::vector_eastl__pair_SP__cCity___SP__cCity____eastl__sp_vector_allocator_ mAirTradeRoutes;  // 0xb0
        eastl::vector_SP__cPlanetModel__cLandTradeRoute_eastl__sp_vector_allocator_ mLandTradeRoutes;  // 0xc0
        bool8 mSeaTradeRoutesDirty;  // 0xd0
        bool8 mAirTradeRoutesDirty;  // 0xd1
        bool8 mLandTradeRoutesDirty;  // 0xd2
        SP::eGameMode mModeInitialized;  // 0xd4
        eastl::fixed_hash_map_SP__cCubeMapIndex_SP__cPlanetModel__cBoundaryPointInfo_2048_512_1_SP__cPlanetModel__cCubeCornerHash_SP__cPlanetModel__cCubeMapIndexEqual_0_ mPoliticalBoundaryPoints;  // 0xd8
        SP::cCubeMapIndex mPoliticalBoundaryStartCorner[15];  // 0x13138  (was [180] in PDB dump: dim was bytes, sizeof(SP::cCubeMapIndex)=12)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cPlanetModel) == 0x131ec, "SP::cPlanetModel size mismatch vs pre-release PDB");
}
