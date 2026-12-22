#pragma once
#include "SP/cMWModel.h"
#include "cSPBoundingBox.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cIModelManager; }
namespace SP { class cSPEditorBlock; }
#include "SP/cSPEditorHandle.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x179f2, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSPEditorHandleRotationRing : public SP::cSPEditorHandle
    {
    public:
        static const unsigned int kRotationRingXAxis;  // static const/member (value not captured)
        static const unsigned int kRotationRingYAxis;  // static const/member (value not captured)
        static const unsigned int kRotationRingZAxis;  // static const/member (value not captured)
        static const unsigned int kRotationRingBottom;  // static const/member (value not captured)
        static const unsigned int kRotationRingCenter;  // static const/member (value not captured)
        static const unsigned int kRotationRingTop;  // static const/member (value not captured)
        static const unsigned int kRotationRingOrigin;  // static const/member (value not captured)
        static const unsigned int kHandleType;  // static const/member (value not captured)
        virtual unsigned int GetType();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        cSPEditorHandleRotationRing(const SP::cSPEditorHandleRotationRing *);
        cSPEditorHandleRotationRing();
        virtual ~cSPEditorHandleRotationRing();
        virtual void PlaceHandle();
        void Init(SP::cIModelManager *, SP::cSPEditorBlock *, unsigned int, unsigned int, unsigned int, float, float, float, bool8, bool8);
        virtual void Shutdown();
        virtual void SetScale(float);
        virtual void SetState(SP::cSPEditorHandle::eEditorHandleState, bool8);
        float GetRadius();
        void SetRadius(const cSPBoundingBox *);
        void Resize();
        float GetHandleTime();
        virtual void AnimateOn();
        cSPVector3 GetRotationAxis(bool8);
        cSPVector3 GetForwardVector(bool8);
        cSPVector3 GetHandleDirection(bool8);
        virtual cSPVector3 GetHandlePosition();
        unsigned int GetRotationAxisId();
        bool8 IsHiddenHandle();
        void SetIsHiddenHandle(bool8);
    private:
        void UpdatePickMesh();
        unsigned int mModelInstance;  // 0x50
        cSPVector3 mRotationAxis;  // 0x54
        cSPVector3 mForwardVector;  // 0x60
        unsigned int mRotationAxisID;  // 0x6c
        unsigned int mHandlePlacement;  // 0x70
        unsigned int mAnimID;  // 0x74
        float mUnscaledRadius;  // 0x78
        float mHandleRotation;  // 0x7c
        float mOffset;  // 0x80
        float mCustomScale;  // 0x84
        float mCurrentAnimTime;  // 0x88
        bool8 mExists;  // 0x8c
        bool8 mActLikeBall;  // 0x8d
        bool8 mIsHiddenHandle;  // 0x8e
        float mDistanceFromBoundingBox;  // 0x90
        void CalculateBallOffset();
        float GetHandleRadiusBasedOnBoundingBox();
        virtual EA::ResourceMan::Key GetPropListKey();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorHandleRotationRing) == 0x94, "SP::cSPEditorHandleRotationRing size mismatch vs pre-release PDB");
}
