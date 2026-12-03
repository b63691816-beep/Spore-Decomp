#pragma once
#include "SP/cSPSpaceToolData.h"
namespace SP { class tPhysicsData; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "SP/cILocomotion.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x291c4, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cPathFollowingLocomotion : public SP::cILocomotion, public EA::RefCountVTemplate_int_
    {
    public:
        cPathFollowingLocomotion(const SP::cPathFollowingLocomotion *);
        cPathFollowingLocomotion(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *, SP::cSPSpaceToolData::eProjectileMotion);
        virtual int AddRef();
        virtual int Release();
        void PathUpdated();
        void UpdateEndPoint(const cSPVector3 *);
        bool8 IsAtEndOfPath();
        virtual void Execute(SP::tPhysicsData *);
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPath;  // 0x10
        int mLastPathPointIndex;  // 0x20
        float mDistanceFromLastPoint;  // 0x24
        float mCurrentSegmentLength;  // 0x28
        int mLastPointReached;  // 0x2c
        cSPVector3 mToNextPoint;  // 0x30
        SP::cSPSpaceToolData::eProjectileMotion mMotionType;  // 0x3c
        float mHighestAltitude;  // 0x40
        float mLowestAltitude;  // 0x44
        float mLastSpeed;  // 0x48
        virtual ~cPathFollowingLocomotion();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPathFollowingLocomotion) == 0x4c, "SP::cPathFollowingLocomotion size mismatch vs pre-release PDB");
}
