#pragma once
#include "SP/cMWPickInfo.h"
#include "SP/cSPEditorSkinManager.h"
#include "cSPBoundingBox.h"
#include "cSPVector2.h"
#include "cSPColorRGBA.h"
#include "SP/cSPEditorSnapVector.h"
#include "SP/eBlockUIState.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Stopwatch.h"
#include "SP/cEditorUIState.h"
namespace SP { class cIModelTriangle; }
namespace SP { class cIModelWorld; }
namespace SP { class cMWModel; }
namespace SP { class cPropertyList; }
namespace SP { class cSPEditorHandle; }
namespace SP { class cSPEditorHandleBallConnector; }
namespace SP { class cSPEditorHandleDeform; }
namespace SP { class cSPEditorHandleRotationBall; }
namespace SP { class cSPEditorHandleRotationRing; }
namespace SP { class cSPEditorSkinManager; }
namespace SP { class tSPEditorPaint; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPEditorHandleBallConnector_.h"
#include "EA/AutoRefCount_SP__cSPEditorHandleDeform_.h"
#include "EA/AutoRefCount_SP__cSPEditorHandleRotationBall_.h"
#include "EA/AutoRefCount_SP__cSPEditorHandleRotationRing_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_54_.h"
#include "eastl/less_SP__cSPEditorHandleDeform___.h"
#include "eastl/less_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_SP__cSPEditorHandleDeform___eastl__basic_string_char_eastl__allocator__eastl__less_SP__13a1883a.h"
#include "eastl/map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_eastl__vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl_e8710986.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/pair_unsigned_int_SP__cSPEditorHandleDeform___.h"
#include "eastl/pair_unsigned_int_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorHandleDeform__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_int__eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPColorRGB.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x179d9, size=0x548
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
    class cEditorUIState;
}
namespace SP {
    class cMWHull;
}
namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    class cSPEditorModel;
}
namespace SP {
    class cSPEditorTrianglePinningInfo;
}
class cSPMatrix3;
class cSPTransform;
class cSPVector2;
class cSPVector3;
class hkRigidBody;
class hkWorld;

#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
namespace SP {
    #include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
class cSPEditorBlock : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    public:
        enum eLimbType {
            kLimbTypeMuscle = 0,
            kLimbTypeTentacle = 1,
            kLimbTypeRigblock = 2,
            kLimbTypeNA = 3,
        };
        enum eCloneType {
            kSPCloneShallow = 0,
            kSPCloneShallowSymmetry = 1,
            kSPCloneDeep = 2,
            kSPCloneDeepSymmetry = 3,
        };
        enum eBoundDirection {
            kSPEditorBoundsAbove = 0,
            kSPEditorBoundsOutside = 1,
            kSPEditorBoundsBelow = 2,
            kSPEditorBoundsInside = 3,
        };
        enum eBlockFlags {
            kSPFlagOrientToSurfaces = 0,
            kSPFlagInvalid = 1,
            kSPFlagBadPosition = 2,
            kSPFlagPaletteBlock = 3,
            kSPFlagOrientWhenSnapped = 4,
            kSPFlagUseDummyBlocks = 5,
            kSPFlagAssemblyPart = 6,
            kSPFlagVertebra = 7,
            kSPFlagIsPlantRoot = 8,
            kSPFlagSkinNeedsUpdating = 9,
            kSPFlagUseSkin = 10,
            kSPFlagBone = 11,
            kSPFlagSnapped = 12,
            kSPFlagSymmetricHasAlternate = 13,
            kSPFlagSymmetricRightSide = 14,
            kSPFlagSnappedToPlaneOfSymmetry = 15,
            kSPFlagAlignedToPlaneOfSymmetry = 16,
            kSPFlagPurchasedThisGeneration = 17,
            kSPFlagRemainUpright = 18,
            kSPMoveBottomEdgeToSurface = 19,
            kSPFlagPointForward = 20,
            kSPFlagIsNullBlock = 21,
            kSPFlagUseHullForBBox = 22,
            kSPFlagStayAboveGround = 23,
            kSPFlagSnapToGround = 24,
            kSPFlagHideDeformHandles = 25,
            kSPFlagHideRotationHandles = 26,
            kSPFlagAlignLateralTo = 27,
            kSPFlagAlignHeightTo = 28,
            kSPFlagSnapToParentCenter = 29,
            kSPFlagSnapToParentLateralCenter = 30,
            kSPFlagSnapToCenterOfEditor = 31,
            kSPFlagHasBallConnector = 32,
            kSPFlagHasSocketConnector = 33,
            kSPFlagCellAllowOnTopOfBody = 34,
            kSPFlagPreferToBeOnPlaneOfSymmetry = 35,
            kSPFlagCanBeParentless = 36,
            kSPFlagBoundsCheckOnlyForDelete = 37,
            ksPFlagHasBeenValid = 38,
            kSPFlagHasRotationBallHandle = 39,
            kSPFlagUsingEffectBone = 40,
            kSPFlagActLikeFinOnPlaneOfSymmetry = 41,
            kSPFlagWarpCursorToPinPoint = 42,
            kSPFlagSnapReplaceHidden = 43,
            kSPFlagSnapReplace = 44,
            kSPFlagActsLikeGrasper = 45,
            kSPFlagActsLikeFoot = 46,
            kSPFlagHasCustomPickLevel = 47,
            kSPFlagHasCustomPinLevel = 48,
            kSPFlagAllowAsymmetricalRotationOnPlaneOfSymmetry = 49,
            kSPFlagCircularTopAlignment = 50,
            kSPFlagRemainUprightOnTop = 51,
            kSPFlagAllowOutOfBounds = 52,
            kSPFlagDoNotFlipBasedOnSurfaceNormalOnPlaneOfSymmetry = 53,
            kSPMaxFlags = 54,
        };
        enum eBBoxType {
            kSPBBoxTransformed = 0,
            kSPBBoxScaled = 1,
            kSPBBoxNone = 2,
        };
        class cCapabilityNamePair
        {
        public:
            unsigned int mPropId;  // 0x0
            const char * mStringName;  // 0x4
        };
        enum __unnamed {
            kSPEditorBlockPointerKey = 0,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static SP::cSPEditorBlock::cCapabilityNamePair sCapabilityList[0];  // static const/member (value not captured)
        static const unsigned int sNumCapabilities;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityPerch;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityTribeAttack;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityTribeSocial;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityTribeArmor;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityTribeGather;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityTribeFishing;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilitySpine;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityLimb;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityGrasper;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityEar;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityEye;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityMouth;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityFoot;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilitySlash;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityPoke;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityBash;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityFruit;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityFin;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityLiquid;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityDayVision;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityNightVision;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCarnivorous;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityHerbivorous;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityDetail;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilitySocial;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityHealth;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityStealth;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCuteness;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityJump;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityBlock;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCall;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCreatureSpeed;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilitySprint;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityEyeOverlay;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityWing;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilitySense;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityMean;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityBite;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCharge;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilitySpit;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityStrike;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityDance;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityVocalize;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityGesture;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityPosture;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityGlide;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilitySpeed;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityDefense;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityPower;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellFlagella;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellFilter;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellSpike;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellJet;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellJaw;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellElectric;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellPoison;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellCilia;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellPoker;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellEye;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellMouth;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellMovement;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellWeapon;  // static const/member (value not captured)
        static const unsigned int kPropModelCapabilityCellWeaponCharging;  // static const/member (value not captured)
        static const unsigned int kPropModelPinningGeometry;  // static const/member (value not captured)
        static const unsigned int kPropModelPinningPhysics;  // static const/member (value not captured)
        static const unsigned int kPropModelPinningNone;  // static const/member (value not captured)
        static const unsigned int kPropModelHandlePinningMoveOrientationAndPosition;  // static const/member (value not captured)
        static const unsigned int kPropModelHandlePinningPreserveOrientation;  // static const/member (value not captured)
        static const unsigned int kPropModelHandlePinningPreserveAll;  // static const/member (value not captured)
        static const unsigned int kPropModelHandlePinningMoveAlongAxis;  // static const/member (value not captured)
        static const unsigned int kPropModelHandlePinningIgnoreAxis;  // static const/member (value not captured)
        static const unsigned int kPropModelHandlePinningXAxis;  // static const/member (value not captured)
        static const unsigned int kPropModelHandlePinningYAxis;  // static const/member (value not captured)
        static const unsigned int kPropModelHandlePinningZAxis;  // static const/member (value not captured)
        static const unsigned int kPropModelAlwaysShowSymmetry;  // static const/member (value not captured)
        static const unsigned int kPropModelSound;  // static const/member (value not captured)
        static const unsigned int kPropModelSoundPriority;  // static const/member (value not captured)
        static const int kSPEditorBlockSnapCenter;  // static const/member (value not captured)
        static const int kSPEditorBlockNoSnap;  // static const/member (value not captured)
        cSPEditorBlock(const SP::cSPEditorBlock *);
        cSPEditorBlock();
        virtual ~cSPEditorBlock();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void SetFlag(SP::cSPEditorBlock::eBlockFlags, bool8);
        bool8 TestFlag(SP::cSPEditorBlock::eBlockFlags);
        int HasCapabilityType(unsigned int);
        bool8 HasCapabilities();
        unsigned int GetNumCapabilities();
        unsigned int GetCapabilityType(unsigned int);
        int GetCapabilityValue(unsigned int);
        bool8 ShouldCountCapability(unsigned int);
        void ClearCapabilities(bool8);
        void AddCapability(eastl::pair_unsigned_int_int_, bool8);
        SP::cSPEditorSkinManager::eSkinIdentifier GetSkinIdentifierForPicking();
        unsigned int GetSoundType(unsigned int);
        unsigned int GetPrice();
        int GetBlockComplexity();
        int GetBoneComplexity();
        int GetModelBakeLevel();
        int GetSellBackValue();
        bool8 HasSkinnedParent();
        bool8 IsOnCreatureBody();
        SP::cSPEditorBlock * GetParent();
        bool8 HasParent();
        void AddChild(SP::cSPEditorBlock *);
        const eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ * GetChildren();
        const eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ * GetPeers();
        unsigned int GetNumChildren();
        bool8 HasChildren();
        bool8 HasSnappedChildren();
        void RemoveChild(SP::cSPEditorBlock *);
        SP::cSPEditorBlock * GetSymmetricBlock();
        void SetSymmetricBlock(SP::cSPEditorBlock *);
        EA::ResourceMan::Key GetModelForSymmetrySign(int, int);
        void SetModelBasedOnSymmetrySign(int, bool8, bool8, bool8);
        void ReplaceBlock(SP::cSPEditorBlock *);
        void CopyDeformHandles(SP::cSPEditorBlock *);
        SP::cMWModel * GetModel();
        SP::cSPEditorHandleBallConnector * GetBallConnector();
        SP::cMWModel * GetSocketConnector();
        SP::cSPEditorHandleRotationRing * GetRotationRingHandle(SP::cMWModel *);
        SP::cSPEditorHandleRotationRing * GetRotationRingHandle(int);
        float GetRotationRingRadius();
        SP::cSPEditorHandleRotationBall * GetRotationBallHandle();
        cSPVector3 GetRotationBallHandleOffset();
        cSPVector3 GetSocketOffset();
        cSPVector3 GetMinSocketOffset();
        cSPVector3 GetMaxSocketOffset();
        float GetOrginalHandleDelta();
        bool8 SetUIState(SP::eBlockUIState, bool8, bool8, bool8);
        bool8 SetUIStateHelper(SP::eBlockUIState, bool8, bool8);
        SP::eBlockUIState GetUIState();
        SP::cEditorUIState GetFullUIState();
        void SetIsSelected(bool8, bool8);
        bool8 IsSelected();
        void SetIsRollover(bool8);
        void SetSelectionAndRollover(bool8, bool8, bool8);
        bool8 IsRollover();
        void SetMuscleScale(float);
        void SetBaseJointScale(float);
        void SetUniformScale(float, bool8);
        void SetTargetUniformScale(float, bool8);
        void SetUserOrientation(cSPMatrix3);
        void RecordPosition(SP::cIModelTriangle *, cSPVector3, cSPVector3, bool8);
        void PinToTriangle(int, cSPVector3, cSPVector3, bool8);
        bool8 RecordHandlePositions();
        void RecordPositionWithBarycentric(SP::cIModelTriangle *, cSPVector3);
        bool8 RecordPositionBasedOnPick(cSPVector3, cSPVector3);
        void PlaceBlockBaseOnPinning(bool8);
        void PlaceHandlesBaseOnPinning(int, bool8);
        bool8 IsOnGround(cSPVector3 *);
        void SetIsOnGround(bool8);
        void SetPaint(SP::tSPEditorPaint *, int);
        bool8 GetPaint(SP::tSPEditorPaint *, int);
        const eastl::map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_ * GetPaintMap();
        void CopyPaint(SP::cSPEditorBlock *);
        void Paint();
        void Paint(int);
        void SetModelColor(const cSPColorRGB *);
        void SetModelAlpha(const float);
        float GetMuscleScale();
        float GetBaseJointScale();
        float GetBaseJointActualSize();
        float GetBaseJointRadius();
        float GetEndJointRadius();
        cSPBoundingBox GetBaseJointBoundingBox();
        float GetEndJointScale();
        float GetUniformScale();
        float GetTargetUniformScale();
        float GetMinUniformScale();
        float GetMaxUniformScale();
        float GetMinBallConnectorScale();
        float GetMaxBallConnectorScale();
        float GetMaxBoneLength();
        float GetMinBoneLength();
        void SetEditorModel(SP::cSPEditorModel *);
        SP::cSPEditorModel * GetEditorModel();
        SP::cSPEditorBlock * GetFirstVisibleChild();
        void SetBlockToPickingState();
        void SetBlockToPinningState(SP::cMWPickInfo::tLevel, bool8);
        void AlignPositionWithSymmetrySign();
        unsigned int GetInstance();
        unsigned int GetGroup();
        int GetPackId();
        unsigned int GetMinMuscleFileInstance();
        unsigned int GetMaxMuscleFileInstance();
        float GetModelPropertyScale();
        bool8 BuildBlock(unsigned int, unsigned int, SP::cIModelWorld *, hkWorld *, bool8, bool8, bool8);
        void SetPosition(const cSPVector3 *, bool8);
        void SetOrientation(const cSPMatrix3 *, bool8);
        void RecomputeMesh();
        void AddToEffectsMask(cSPColorRGBA);
        void UpdateEffectsMask();
        void RemoveFromEffectsMask();
        const cSPVector3 * GetPosition();
        const cSPMatrix3 * GetOrientation();
        const cSPVector3 * GetReplacePartDisplacement();
        const cSPMatrix3 * GetBaseOrientation();
        const cSPMatrix3 * GetUserOrientation();
        cSPMatrix3 GetGeometryOrientation();
        cSPVector3 GetGeometryPosition();
        cSPTransform GetGeometryTransform();
        cSPTransform GetInternalGeometryTransform();
        const cSPTransform * GetEffectBoneTransform();
        cSPMatrix3 GetNeutralOrientation(cSPVector3);
        bool8 IsPinningAntiAliased();
        const unsigned int GetPinningGeometryType();
        const char * GetScaleSoundString();
        const char * GetRotationSoundString();
        const char * GetMorphSoundForHandle(SP::cSPEditorHandleDeform *);
        void SetHistoryPosition(const cSPVector3 *);
        void SetReplacePartDisplacement(const cSPVector3 *);
        const cSPVector3 * GetHistoryPosition();
        void SetHistoryOrientation(const cSPMatrix3 *);
        const cSPMatrix3 * GetHistoryOrientation();
        void SetHistoryBaseOrientation(const cSPMatrix3 *);
        const cSPMatrix3 * GetHistoryBaseOrientation();
        void SetHistoryUserOrientation(const cSPMatrix3 *);
        const cSPMatrix3 * GetHistoryUserOrientation();
        int GetTriangleIndex();
        SP::cIModelTriangle * GetParentTriangle();
        bool8 SetParentTriangle(int, bool8);
        void SetParentTriangle(SP::cIModelTriangle *);
        bool8 RecordAndSetParentTriangle(int);
        bool8 IsAnAncestor(SP::cSPEditorBlock *);
        cSPVector3 GetBarycentricCoord();
        void SetBarycentricCoord(cSPVector3);
        cSPVector3 GetCenter();
        cSPBoundingBox GetBBox(SP::cSPEditorBlock::eBBoxType, bool8, bool8);
        void SetRotationRingRadius(const cSPBoundingBox *);
        void ResizeRotationRing();
        SP::cMWPickInfo::tLevel GetCustomPickLevel();
        SP::cMWPickInfo::tLevel GetCustomPinLevel();
        bool8 IsSnappedToParent();
        int GetSnapType();
        void SetSnapType(int);
        void Update();
        void Hide(bool8, bool8);
        void Show(bool8, bool8);
        bool8 IsVisible();
        SP::cSPEditorBlock * Clone(SP::cSPEditorBlock::eCloneType, SP::cIModelWorld *, hkWorld *);
        bool8 Init(SP::cIModelWorld *, hkWorld *, bool8, bool8);
        void Shutdown();
        void InitPhysics(hkWorld *);
        void RemoveFromPhysicsWorld();
        hkRigidBody * GetPhysicsBlock();
        hkWorld * GetPhysicsWorld();
        void DebugPrintBlock(int);
        void SetCollisionFilterInfo(unsigned int);
        unsigned int GetCollisionFilterInfo();
        void DeletePhysicsShape();
        void RebuildPhysicsShape();
        hkRigidBody * BuildNewPhysicsShape();
        int GetSymmetrySign();
        int GetModelSign(unsigned int);
        bool8 CanDistinguishModelSign(int);
        bool8 HasModelForSign(int);
        int GetSymmetrySignBasedOnChildren();
        void SetSymmetrySign(int);
        void SetModelSign(int);
        int GetModelSignModifier();
        int GetOriginalModelSignModifier();
        void SetModelSignModifier(int);
        void SetOriginalModelSignModifier(int);
        int CalculateSymmetrySign();
        bool8 ShouldOrientToSurfaces();
        bool8 IsDistanceWithinSymmetrySnapDelta(float, float);
        bool8 IsDistanceWithinSnapReplaceDelta(float, float);
        bool8 IsWithinSymmetrySnapDelta(float);
        bool8 IsWithinSymmetrySnapDelta(cSPVector3, float);
        bool8 IsWithinSymmetryRotationSnapDelta(cSPMatrix3, float);
        int GetOrientationSymmetrySign(cSPMatrix3);
        int GetOrientationSymmetrySign();
        int GetPositionSymmetrySign();
        void GetDirectionIndices(int *, int *, int *);
        cSPVector3 GetPlaneOfSymmetryPosition(cSPVector3, int);
        cSPVector3 GetPlaneOfSymmetryOffset(float);
        void SetCaption(const wchar_t *);
        const wchar_t * GetCaption();
        bool8 GetArenaFilename(eastl::basic_string_wchar_t_eastl__allocator_ *);
        bool8 GetArenaKey(EA::ResourceMan::Key *);
        SP::cPropertyList * GetPropertyList();
        SP::cIModelWorld * GetModelWorld();
        void SetPickGroup(unsigned int, bool8);
        unsigned int GetNumHandles();
        SP::cSPEditorHandleDeform * GetHandle(SP::cMWModel *);
        SP::cSPEditorHandleDeform * GetHandleByIndex(int);
        SP::cSPEditorHandleDeform * GetBoneLengthHandle();
        float GetHandleDeltaByIndex(int);
        unsigned int GetHandleAnimIDByIndex(int);
        SP::cIModelTriangle * GetHandleTriangle(int);
        void ScaleHandleDeltas(float, bool8);
        bool8 SetHandleDelta(SP::cSPEditorHandleDeform *, float, float *, bool8);
        int GetIndexForHandle(SP::cSPEditorHandleDeform *);
        bool8 AreHandlesVisible(SP::cSPEditorHandle *);
        bool8 RecordHandlePosition(int, bool8);
        void ShowAllHandles();
        void AnimateOnHandles();
        void HideAllHandles(SP::cSPEditorHandle *, bool8);
        void HideHiddenHandles();
        float GetHandleAlphaValue(SP::cMWModel *, bool8);
        void SetHandPositionFromDelta(SP::cSPEditorHandleDeform *, float);
        void UpdatePreviewDeforms(float);
        void ResetPreviewDeforms();
        void UpdateHandlePreviewDeform(float, unsigned int);
        void ResetHandlePreviewDeform(unsigned int, bool8);
        void InitializeHandlePreviewDeform(unsigned int);
        bool8 FindFirstAnimChannel(int *);
        bool8 FindNextAnimChannel(int *);
        void TestGameAnimation();
        void PlayShowoffAnimation();
        int GetNumBones();
        int GetNumRunTimeBones();
        void SetClonedFrom(SP::cSPEditorBlock *);
        SP::cSPEditorBlock * GetClonedFrom();
        cSPVector3 GetBarycentricPosition();
        SP::cSPEditorBlock::eLimbType GetLimbType();
        void SetLimbType(SP::cSPEditorBlock::eLimbType);
        bool8 HasHandle(SP::cMWModel *);
        cSPVector3 GetHandlePinningPoint(int);
        bool8 WritePropertiesFile();
        cSPVector3 GetPreviousPosition();
        bool8 HasPreviousPosition();
        void SetPreviousPosition(cSPVector3);
        void ResetPreviousPosition();
        cSPVector3 GetTrianglePickDirection(bool8);
        cSPVector3 GetTrianglePickOrigin(bool8);
        float GetGlueDistance();
        void SetTrianglePickDirection(cSPVector3, bool8);
        void SetTrianglePickOrigin(cSPVector3, bool8);
        cSPVector3 GetBlockPickDirection();
        void SetBlockPickDirection(cSPVector3);
        bool8 HasChild(SP::cSPEditorBlock *, bool8);
        void SetHandleScale();
        EA::ResourceMan::Key GetBlockType();
        bool8 ShouldInteractWithBlock(SP::cSPEditorBlock *, SP::cSPEditorBlock::eBlockFlags);
        bool8 ShouldStackOnBlock(SP::cSPEditorBlock *);
        bool8 ShouldPinToBlock(SP::cSPEditorBlock *);
        bool8 ShouldInteractWithGround(SP::cSPEditorBlock::eBlockFlags);
        bool8 HasShowoffAnimation();
        float GetBottomEdgeAdjustmentDistance();
        SP::cSPEditorHandleRotationRing * GetRotationRing(int);
        cSPVector3 GetSurfaceNormal();
        void SetSurfaceNormal(cSPVector3);
        void SetPhysicsBlock(hkRigidBody *);
        const cSPVector2 * GetSpineCoordinates();
        void SetSpineCoordinates(const cSPVector2 *);
        int GetNumberOfSnapAxes();
        SP::cSPEditorSnapVector GetSnapVector(int);
        SP::cSPEditorSnapVector GetNearestSnapVector(cSPVector3, float);
        int GetNearestSnapVectorIndex(cSPVector3, float);
        cSPVector3 GetDefaultMouseOffset();
        cSPMatrix3 GetDefaultUserOrientation();
        float GetDefaultScale();
        bool8 IsCloneable();
        bool8 IsValid(cSPVector3 *);
        void SetValid(bool8, SP::cSPEditorSkinManager *);
    private:
        void SetModelCustomPickLevel(SP::cMWPickInfo::tLevel);
        bool8 SetIsSelectedHelper(bool8, bool8);
        bool8 SetIsRolloverHelper(bool8);
        void InitializeHandleData(SP::cPropertyList *);
        void ResetHandlePositions(bool8);
        void SetParent(SP::cSPEditorBlock *);
        void AddChildHelper(SP::cSPEditorBlock *);
        void RemoveChildHelper(SP::cSPEditorBlock *);
        void AddPeerHelper(SP::cSPEditorBlock *);
        void RemovePeerHelper(SP::cSPEditorBlock *);
        void SetPositionHelper(cSPVector3, bool8);
        void SetOrientationHelper(cSPMatrix3, bool8);
        void SetMuscleScaleHelper(float);
        void SetBaseJointScaleHelper(float);
        void SetTargetUniformScaleHelper(float, bool8);
        void SetUserOrientationHelper(cSPMatrix3);
        void SetUniformScaleHelper(float, bool8, bool8);
        bool8 SetHandleDeltaHelper(int, float, float *, bool8, bool8);
        cSPMatrix3 ConvertHeadingPitchRollToUserOrientation(cSPMatrix3, float);
        SP::cSPEditorBlock * CloneHelper(SP::cSPEditorBlock::eCloneType, SP::cIModelWorld *, hkWorld *);
        void RecomputeMeshHelper();
        SP::cMWModel * GetHandleFromOverdrawHandle(SP::cMWModel *);
        void UpdatePickMesh(cSPBoundingBox *);
        void InitNonDeformAnimations(bool8);
        void InitRotationHandle(int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
        cSPVector3 CalculateTriangleDirection();
        int GetBoneLengthHandleIndex();
        void CalculateSnapAxes();
        void RecalculateSnapAxes();
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0xc
        EA::AutoRefCount_SP__cMWModel_ mModel;  // 0x10
        EA::AutoRefCount_SP__cMWModel_ mEffectsMaskObject;  // 0x14
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x18
        unsigned int mInstance;  // 0x1c
        unsigned int mGroup;  // 0x20
        int mPackId;  // 0x24
        SP::cSPEditorModel * mEditorModel;  // 0x28
        bool8 mIsFullInit;  // 0x2c
        bool8 mIsVisible;  // 0x2d
        SP::cEditorUIState mUIState;  // 0x30
        SP::cEditorUIState mLastUIState;  // 0x38
        cSPVector3 mPosition;  // 0x40
        cSPVector3 mHistoryPosition;  // 0x4c
        cSPMatrix3 mOrientation;  // 0x58
        cSPMatrix3 mHistoryOrientation;  // 0x7c
        cSPMatrix3 mBaseOrientation;  // 0xa0
        cSPMatrix3 mHistoryBaseOrientation;  // 0xc4
        cSPMatrix3 mUserOrientation;  // 0xe8
        cSPMatrix3 mHistoryUserOrientation;  // 0x10c
        cSPVector3 mSurfaceNormal;  // 0x130
        cSPVector3 mReplacePartDisplacement;  // 0x13c
        int mSnapType;  // 0x148
        EA::AutoRefCount_SP__cSPEditorHandleRotationRing_ mRotationRingHandles[3];  // 0x14c  (was [12] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cSPEditorHandleRotationRing_)=4)
        EA::AutoRefCount_SP__cSPEditorHandleRotationBall_ mRotationBallHandle;  // 0x158
        unsigned int mRotationRingHandleAnimID;  // 0x15c
        unsigned int mVertebraAnimID;  // 0x160
        float mRotationRingHandleCurrentUnscaledRadius;  // 0x164
        EA::Stopwatch mTimer;  // 0x168
        hkWorld * mPhysicsWorld;  // 0x180
        hkRigidBody * mPhysicsBlock;  // 0x184
        SP::cSPEditorBlock * mClonedFrom;  // 0x188
        cSPVector3 mPreviousPosition;  // 0x18c
        bool8 mHasPreviousPosition;  // 0x198
        SP::cMWHull * mHullData;  // 0x19c
        bool8 mPhysicsNeedsUpdating;  // 0x1a0
        bool8 mParentPinningNeedsUpdating;  // 0x1a1
        int mParentPickAttempts;  // 0x1a4
        int mBoneLengthHandleIndex;  // 0x1a8
        int mSymmetrySign;  // 0x1ac
        int mModelSignModifier;  // 0x1b0
        int mOriginalModelSignModifier;  // 0x1b4
        SP::cSPEditorBlock::eLimbType mLimbType;  // 0x1b8
        float mMuscleScale;  // 0x1bc
        float mBaseJointScale;  // 0x1c0
        float mUniformScale;  // 0x1c4
        float mTargetUniformScale;  // 0x1c8
        float mMinUniformScale;  // 0x1cc
        float mMaxUniformScale;  // 0x1d0
        cSPVector3 mDefaultMouseOffset;  // 0x1d4
        cSPMatrix3 mDefaultUserOrientation;  // 0x1e0
        float mMinBallConnectorScale;  // 0x204
        float mMaxBallConnectorScale;  // 0x208
        float mSymmetrySnapDelta;  // 0x20c
        float mSymmetrySnapReplaceDelta;  // 0x210
        float mSymmetrySnapReplaceDeltaScale;  // 0x214
        float mSymmetryRotationSnapAngle;  // 0x218
        eastl::basic_string_wchar_t_eastl__allocator_ mCaption;  // 0x21c
        bool8 mFirstUpdate;  // 0x22c
        eastl::vector_SP__cSPEditorSnapVector_eastl__sp_vector_allocator_ mSnapAxes;  // 0x230
        int mSnapAxesCount;  // 0x240
        cSPTransform mEffectBoneRestPose;  // 0x244
        cSPTransform mEffectBoneTransform;  // 0x27c
        int mEffectBoneIndex;  // 0x2b4
        EA::AutoRefCount_SP__cSPEditorBlock_ mParentBlock;  // 0x2b8
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mChildBlockList;  // 0x2bc
        SP::cSPEditorTrianglePinningInfo * mTrianglePinningInfo;  // 0x2cc
        cSPMatrix3 mPinningOrientationOffset;  // 0x2d0
        cSPVector3 mTrianglePickDirection;  // 0x2f4
        cSPVector3 mTrianglePickOrigin;  // 0x300
        SP::cMWPickInfo::tLevel mCustomPickLevel;  // 0x30c
        SP::cMWPickInfo::tLevel mCustomPinLevel;  // 0x310
        unsigned int mPinningType;  // 0x314
        unsigned int mPinningAgainstType;  // 0x318
        bool8 mIsPinningAntiAliased;  // 0x31c
        bool8 mIsOnGround;  // 0x31d
        cSPVector3 mBlockPickDirection;  // 0x320
        int mRecordHandlePositionFrameDelay;  // 0x32c
        int mRecordHandlePositionTries;  // 0x330
        EA::AutoRefCount_SP__cSPEditorBlock_ mSymmetricBlock;  // 0x334
        EA::AutoRefCount_SP__cSPEditorHandleBallConnector_ mBallConnector;  // 0x338
        EA::AutoRefCount_SP__cMWModel_ mSocketConnector;  // 0x33c
        cSPVector3 mMinSocketConnectorOffset;  // 0x340
        cSPVector3 mMaxSocketConnectorOffset;  // 0x34c
        cSPVector3 mSocketConnectorOffset;  // 0x358
        cSPVector3 mRotationBallHandleOffset;  // 0x364
        cSPVector3 mPaletteRotation;  // 0x370
        int mTestAnimIndex;  // 0x37c
        bool8 mTestAnimPlaying;  // 0x380
        int mPreviewDeformCounter;  // 0x384
        float mPreviewDeformTimer;  // 0x388
        float mPreviewDeformHoldTimer;  // 0x38c
        float mHandlePreviewDeformTimer;  // 0x390
        float mOriginalHandleDelta;  // 0x394
        float mBottomEdgeAdjustmentDistance;  // 0x398
        float mModelPropertyScale;  // 0x39c
        unsigned int mMinMuscleFileInstance;  // 0x3a0
        unsigned int mMaxMuscleFileInstance;  // 0x3a4
        eastl::map_SP__cSPEditorHandleDeform___eastl__basic_string_char_eastl__allocator__eastl__less_SP__cSPEditorHandleDeform____eastl__allocator_ mHandleStringMap;  // 0x3a8
        eastl::basic_string_char_eastl__allocator_ mScaleSoundString;  // 0x3c4
        eastl::basic_string_char_eastl__allocator_ mRotateSoundString;  // 0x3d4
        eastl::map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_ mPaintMap;  // 0x3e4
        unsigned int mPrice;  // 0x400
        int mBlockComplexity;  // 0x404
        int mBoneComplexity;  // 0x408
        int mModelBakeLevel;  // 0x40c
        EA::ResourceMan::Key mRigBlockType;  // 0x410
        unsigned int mShowoffAnimation;  // 0x41c
        bool8 mShowoffAnimationPlaying;  // 0x420
        unsigned int mShowoffAnimationInstance;  // 0x424
        eastl::map_unsigned_int_eastl__vector_eastl__pair_unsigned_int_SP__cSPEditorHandleDeform____eastl__sp_vector_allocator__eastl__less_unsigned_int__eastl__allocator_ mSoundParameterMap;  // 0x428
        eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mAnimationSoundMap;  // 0x444
        eastl::vector_EA__AutoRefCount_SP__cSPEditorHandleDeform__eastl__sp_vector_allocator_ mDeformationHandles;  // 0x460
        eastl::vector_float_eastl__sp_vector_allocator_ mSavedHandleDeltas;  // 0x470
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mSavedHandleAnimIDs;  // 0x480
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTypesToSnapDownTo;  // 0x490
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTypesToSnapOnParent;  // 0x4a0
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTypesToStayAbove;  // 0x4b0
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTypesToAlignLateralWith;  // 0x4c0
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTypesToAlignHeightWith;  // 0x4d0
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTypesPinOrStackToWith;  // 0x4e0
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTypesNotPinOrStackToWith;  // 0x4f0
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mTypesToSnapReplace;  // 0x500
        eastl::vector_eastl__pair_unsigned_int_int__eastl__sp_vector_allocator_ mCapabilities;  // 0x510
        unsigned int mSoundTypeFoot;  // 0x520
        unsigned int mSoundTypeMouth;  // 0x524
        unsigned int mSoundTypeWeapon;  // 0x528
        cSPVector2 mSpineCoords;  // 0x52c
        eastl::bitset_54_ mFlags;  // 0x534
        bool8 mAssertsEnabled;  // 0x53c
    public:
        int mScratch;  // 0x540
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPEditorBlock) == 0x548, "SP::cSPEditorBlock size mismatch vs pre-release PDB");
}
