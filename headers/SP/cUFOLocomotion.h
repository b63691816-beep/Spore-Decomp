#pragma once
#include "SP/eUFOCollisionType.h"
namespace SP { class Obstacle; }
namespace SP { class cPlanet; }
namespace SP { class cSPGameDataUFO; }
namespace SP { class cSpatialObject; }
namespace SP { class cStar; }
namespace SP { class cStarRecord; }
namespace SP { class tPhysicsData; }
#include "SP/cILocomotion.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2543b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUFOLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        cUFOLocomotion(const SP::cUFOLocomotion *);
        cUFOLocomotion();
        virtual ~cUFOLocomotion();
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(SP::tPhysicsData *);
        static cSPVector3 CalculateOffsetFromPlanet(SP::cPlanet *, float);
        static cSPVector3 CalculateOffsetFromStar(SP::cStarRecord *, float);
        static void UpdateIdleHover(SP::cSPGameDataUFO *, float, unsigned int);
    private:
        void UpdateLocomotion(SP::tPhysicsData *, unsigned int);
        void UpdatePlanetLocomotion(SP::tPhysicsData *, unsigned int);
        void UpdateSolarGalaxyLocomotion(SP::tPhysicsData *, unsigned int);
        void UpdateBlackHoleLocomotion(SP::tPhysicsData *, unsigned int);
        void UpdateWarpMode(SP::cSPGameDataUFO *, const cSPVector3 *);
        cSPVector3 CalculateAvoidanceDestination(SP::cSPGameDataUFO *);
        void ResolvePlanetaryCollisions(SP::cSPGameDataUFO *);
        void CollideWithObject(SP::cSPGameDataUFO *, const SP::cSpatialObject *, SP::eUFOCollisionType);
        void ResolveObstacleCollision(SP::cSPGameDataUFO *, const SP::Obstacle *);
        void ResolveCollision(SP::cSPGameDataUFO *, const cSPVector3 *, const cSPVector3 *, SP::eUFOCollisionType);
        void AvoidSolarObstacles(const SP::cStar *, SP::cSPGameDataUFO *, cSPVector3 *);
        void FindWorstSolarObstacle(const SP::cStar *, SP::cSPGameDataUFO *, const cSPVector3 *, float, cSPVector3 *, float *);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUFOLocomotion) == 0x10, "SP::cUFOLocomotion size mismatch vs pre-release PDB");
}
