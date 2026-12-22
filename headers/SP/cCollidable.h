#pragma once
#include "cSPBoundingBox.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPMatrix3.h"
namespace SP { class cProjectedFootprint; }
// Generated from App1.pdb TPI stream - type_index=0x2f6d2, size=0x138
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class Obstacle;
}
namespace SP {
    class cLocomotiveObject;
}
namespace SP {
    class cSpatialObject;
}
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cCollidable
    {
    public:
        enum __unnamed {
            kType_Locomotive = 0,
            kType_SpatialObject = 1,
            kType_Obstacle = 2,
        };
        unsigned int id;  // 0x0
        int mType;  // 0x4
        int mSAPProxyId;  // 0x8
        int mShapeType;  // 0xc
        float mRadiusMultiplier;  // 0x10
        float mBoundsMultiplier;  // 0x14
        float mFixedRadius;  // 0x18
        cSPVector3 mCachedVelocity;  // 0x1c
        cSPVector3 mCachedAngularVelocity;  // 0x28
        bool8 mbPinnedToGround;  // 0x34
        bool8 mbIgnoreTangible;  // 0x35
        bool8 mbApplyVelocity;  // 0x36
        bool8 mbIsColliding;  // 0x37
        unsigned int mCurrentCollisionGroup;  // 0x38
        unsigned int mCollisionGroup;  // 0x3c
        union { // overlapping PDB members (flattened union)
            SP::cLocomotiveObject * pEntity;  // 0x40
            SP::cSpatialObject * pObject;  // 0x40
            SP::Obstacle * pObstacle;  // 0x40
            void * pPointer;  // 0x40
        };
        cSPVector3 mLinImpulse;  // 0x44
        cSPVector3 mAngImpulse;  // 0x50
        cSPMatrix3 mInvBoxInertia;  // 0x5c
        cSPMatrix3 mBoxInertia;  // 0x80
        cSPMatrix3 mInvInertia;  // 0xa4
        cSPVector3 mAcceleration;  // 0xc8
        cSPVector3 mAngAcceleration;  // 0xd4
        cSPVector3 mForces;  // 0xe0
        cSPVector3 mTorques;  // 0xec
        cSPVector3 mAxis[3];  // 0xf8  (was [36] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 mCapsulePoint[2];  // 0x11c  (was [24] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        float mCapsuleRadius;  // 0x134
        bool8 GetIsEnabled();
        void GetCenterPoint(cSPVector3 *);
        void GetCapsulePoints(cSPVector3 *, cSPVector3 *);
        const cSPVector3 * GetPosition();
        void SetPosition(const cSPVector3 *);
        cSPQuaternion GetOrientation();
        cSPMatrix3 GetMatrixOrientation();
        const cSPVector3 * GetVelocity();
        const cSPVector3 * GetAngularVelocity();
        void GetInterval_MinMax(const cSPVector3 *, float *, float *);
        void GetInterval_CenExt(const cSPVector3 *, float *, float *);
        int GetNumFaces();
        int GetNumEdges();
        cSPVector3 GetFaceNormal(int, SP::cCollidable *);
        cSPVector3 GetEdgeDirection(int, SP::cCollidable *);
        int GetSupportVertices(const cSPVector3 *, cSPVector3 *, SP::cCollidable *);
        void UpdateCachedValues();
        bool8 IsFixed();
        float GetMass();
        float GetInvMass();
        void GetLocalBBox(cSPBoundingBox *);
        void GetTransform(cSPTransform *);
        float GetCapsuleRadius();
        float GetFootprintRadius();
        float GetRadius();
        bool8 IsLowLOD();
        cSPBoundingBox GetBoundingBox();
        const SP::cProjectedFootprint * GetProjectedFootprint();
        void AddImpulse(const cSPVector3 *, const cSPVector3 *);
        void AddForce(const cSPVector3 *, const cSPVector3 *);
        void UpdateMatrices();
        void IntegrateImpulses();
        void Integrate(float);
        void ApplyImpulse(const cSPVector3 *);
        void ApplyImpulse(const cSPVector3 *, const cSPVector3 *);
        void ApplyCalculatedVelocity(float);
        cCollidable(const SP::cCollidable *);
        cCollidable();
    };

    static_assert(sizeof(cCollidable) == 0x138, "SP::cCollidable size mismatch vs pre-release PDB");
}
