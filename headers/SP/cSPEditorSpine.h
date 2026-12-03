#pragma once
#include "cSPBoundingBox.h"
#include "cSPVector2.h"
#include "SP/cSPEditorVertebraInfo.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cSPEditorBlock; }
class hkConvexShape;
namespace SP { class cSPEditorHandleSpine; }
namespace SP { class cSPEditorModel; }
namespace SP { class cSPEditorSkinManager; }
namespace SP { class cSPEditorVertebraInfo; }
namespace eastl { class vector_SP__cVertebraCircle_eastl__sp_vector_allocator_; }
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorHandleSpine_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_SP__cSPEditorBlock___.h"
#include "eastl/map_SP__cSPEditorBlock___SP__cSPEditorVertebraInfo_eastl__less_SP__cSPEditorBlock____eastl_1e82403a.h"
#include "eastl/vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cVertebraCircle_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x376ff, size=0x12c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class VertebraCollisionListener;
}
namespace SP {
    class cIModelWorld;
}
namespace SP {
    class cPerimeterRoute;
}
class hkConstraintInstance;
class hkMonitorStreamAnalyzer;
class hkMouseSpringAction;
class hkOstream;
class hkRigidBody;
class hkWorld;

namespace SP {
    class cSPEditorSpine : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    private:
        cSPEditorSpine();
        cSPEditorSpine(const SP::cSPEditorSpine *);
    public:
        static const unsigned int kSpineMinVertebra;  // static const/member (value not captured)
        static const unsigned int kSpineMaxVertebra;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual ~cSPEditorSpine();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(SP::cSPEditorModel *, SP::cIModelWorld *);
        void Init(SP::cSPEditorModel *, SP::cIModelWorld *, unsigned int);
        void Update(unsigned int, SP::cSPEditorModel *);
        bool8 IsSimulating();
        void SetIsSimulating(bool8, bool8);
        bool8 BeginMoveBlock(SP::cSPEditorBlock * *, cSPVector3, cSPVector3);
        bool8 MoveBlock(SP::cSPEditorBlock * *, cSPVector3, cSPVector3);
        bool8 EndMoveBlock(SP::cSPEditorBlock *, cSPVector3, cSPVector3);
        void SetVertebraModel(const EA::ResourceMan::Key *);
        void SetVertebraHalfWidth(float);
        float GetVertebraHalfWidthInSpineWorld();
        void ClearAll();
        SP::cSPEditorBlock * GetFirstVertebraBlock();
        SP::cSPEditorBlock * GetLastVertebraBlock();
        SP::cSPEditorBlock * GetSecondVertebraBlock();
        SP::cSPEditorBlock * GetSecondLastVertebraBlock();
        int GetNumVertebra();
        SP::cSPEditorHandleSpine * GetMatchingHandle(SP::cSPEditorBlock *);
        void SetSpineHandleVisible(bool8);
        void CalcVertebraPhysicsBoundingBox(float, const cSPTransform *, cSPBoundingBox *);
        void CalcAngleLimitsBetweenBlocks(float, float, float *, float *);
        SP::cSPEditorBlock * TryAppendVertebra(SP::cSPEditorBlock *, const cSPVector3 *, cSPMatrix3 *);
        void RemoveBlockFromSpine(SP::cSPEditorBlock *);
        void RebuildSpine();
        bool8 RecordBlockCoordinates();
        void StretchArea(eastl::vector_float_eastl__sp_vector_allocator_ *, eastl::vector_float_eastl__sp_vector_allocator_ *);
        bool8 CalcSpineSurfaceRoutes();
        bool8 CalcSpineRoute(SP::cPerimeterRoute *, eastl::vector_SP__cVertebraCircle_eastl__sp_vector_allocator_ *, int, cSPVector2, bool8);
        cSPVector2 CalcSpineCoordinates(SP::cSPEditorBlock *);
        float CalcSpineSurfaceLength(bool8);
        void RepinArea(float, float, SP::cSPEditorSkinManager *);
        bool8 RepinBlock(SP::cSPEditorBlock *, float, float, SP::cSPEditorSkinManager *);
        SP::cSPEditorBlock * GetFirstLeg();
        SP::cSPEditorBlock * GetLastLeg();
        void DrawPathDebug();
    private:
        void CreateWallBoxAndAddToWorld(const hkVector4 *, const hkVector4 *, hkWorld *);
        void LoadStaticTuning();
        void LoadDynamicTuning();
        unsigned int CalcFilterInfoForBlock(float, int);
        hkVector4 CalcVertebraHalfExtents(float);
        hkVector4 CalcVertebraCenterOffset(float);
        float CalcVertebraPlusPaddingHalfWidth();
        float CalcSpineMass();
        hkConvexShape * CreateVertebraShape(const hkVector4 *, const hkVector4 *);
        hkRigidBody * CreateVertebraBody(float, const hkVector4 *, const hkVector4 *, const hkTransform *);
        SP::cSPEditorVertebraInfo CreateVertebraAndAddToWorld(float, const hkVector4 *, const hkVector4 *, const hkTransform *);
        void RemoveVertebraFromWorld(SP::cSPEditorVertebraInfo *);
        SP::cSPEditorVertebraInfo * FindMatchingVertebra(SP::cSPEditorBlock *);
        void RebuildBoxFromBlock(SP::cSPEditorBlock *);
        void UpdateHingeConstraint(SP::cSPEditorBlock *, bool8);
        float GetAngleToMakeHingeStraight(SP::cSPEditorBlock *);
        void AddVertebraeRestraints(SP::cSPEditorBlock *);
        void RemoveVertebraeRestraints(SP::cSPEditorBlock *);
        void UpdateVertebraeJointLimits();
        void UpdateVertebraeOrderAndCollisionFilters();
        void RemoveChain();
        void ReconstructChain();
        void UpdateSpineBlocksFromPhysics();
        void MoveVertebraChildBlocksRecursive(SP::cSPEditorBlock *, const SP::cSPEditorBlock *, const cSPVector3 *, const cSPVector3 *, cSPMatrix3 *, bool8);
        void DumpHavokMetrics();
        void InitLimbs();
        void ClearLimbs();
        float mTemp_HK_CONTACT_LINEAR_ERROR_RECOVERY_VELOCITY;  // 0xc
        float mTemp_HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY;  // 0x10
        hkMonitorStreamAnalyzer * mpHavokStreamAnalyzer;  // 0x14
        hkOstream * mpHavokMetricsFile;  // 0x18
        hkWorld * mpHavokWorld;  // 0x1c
        SP::VertebraCollisionListener * mCollisionListener;  // 0x20
        hkRigidBody * mConstraintBox;  // 0x24
        EA::RectT_float_ mHavokSpineBounds;  // 0x28
        bool8 mCreatedWalls;  // 0x38
        int mSpineCollisionGroup;  // 0x3c
        hkConstraintInstance * mChainConstraint;  // 0x40
        hkMouseSpringAction * mpCursorSpring;  // 0x44
        float mMinBlockScale;  // 0x48
        float mMaxBlockScale;  // 0x4c
        bool8 mSpineHavokMetricsEnabled;  // 0x50
        float mSpineNewVertebraRelativeScale;  // 0x54
        int mSpineHavokWorldNumSolverIters;  // 0x58
        int mSpineHavokWorldSimType;  // 0x5c
        float mSpineHavokWorldSolverTau;  // 0x60
        float mSpineHavokWorldSolverDamp;  // 0x64
        float mSpineFrictionConstant;  // 0x68
        float mSpineVertebraAllowedPenetrationDepth;  // 0x6c
        float mSpineVertebraMaxMassProportion;  // 0x70
        float mSpineVertebraInertiaScale;  // 0x74
        float mSpineVertebraHavokPaddingFactor;  // 0x78
        int mSpineMinCollisionDeadZoneDistance;  // 0x7c
        bool8 mSpineUseFewerAxialConstraints;  // 0x80
        float mSpineChainTau;  // 0x84
        float mSpineChainDamping;  // 0x88
        float mSpineHingeAngularLimitsTauFactor;  // 0x8c
        float mSpineHingeMinAngleLimit;  // 0x90
        float mSpineHingeMaxAngleLimit;  // 0x94
        float mSpineHingeMinFlexFactor;  // 0x98
        float mSpineHingeMaxFlexFactor;  // 0x9c
        float mSpineVertebraeScaleOfLeastFlexibility;  // 0xa0
        int mSpineDampingMaxInfluenceDistance;  // 0xa4
        float mSpineLooseLinearDamping;  // 0xa8
        float mSpineLooseAngularDamping;  // 0xac
        float mSpineTightLinearDamping;  // 0xb0
        float mSpineTightAngularDamping;  // 0xb4
        float mSpineMouseSpringDamping;  // 0xb8
        float mSpineMouseSpringElasticity;  // 0xbc
        float mSpineMouseMaxForceFactor;  // 0xc0
        float mSpineVelocityLimit;  // 0xc4
        float mSpineErrorRecoveryVelocityExponential;  // 0xc8
        bool8 mFirstUpdate;  // 0xcc
        bool8 mSimulatingSpine;  // 0xcd
        float mLapseTime;  // 0xd0
        eastl::map_SP__cSPEditorBlock___SP__cSPEditorVertebraInfo_eastl__less_SP__cSPEditorBlock____eastl__allocator_ mVertebrae;  // 0xd4
        EA::AutoRefCount_SP__cSPEditorBlock_ mFirstVertebra;  // 0xf0
        EA::AutoRefCount_SP__cSPEditorBlock_ mLastVertebra;  // 0xf4
        SP::cIModelWorld * mSceneObjectModelWorld;  // 0xf8
        EA::AutoRefCount_SP__cSPEditorHandleSpine_ mFirstSpineHandle;  // 0xfc
        EA::AutoRefCount_SP__cSPEditorHandleSpine_ mLastSpineHandle;  // 0x100
        EA::ResourceMan::Key mVertebraModelKey;  // 0x104
        eastl::vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_ mLimbCache;  // 0x110
        float mVertebraHalfWidth;  // 0x120
        SP::cPerimeterRoute * mTopRoute;  // 0x124
        SP::cPerimeterRoute * mBottomRoute;  // 0x128
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorSpine) == 0x12c, "SP::cSPEditorSpine size mismatch vs pre-release PDB");
}
