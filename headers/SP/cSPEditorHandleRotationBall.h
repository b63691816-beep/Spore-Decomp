#pragma once
#include "SP/cMWModel.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cIModelManager; }
namespace SP { class cSPEditorBlock; }
#include "SP/cSPEditorHandle.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x17a03, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSPEditorHandleRotationBall : public SP::cSPEditorHandle
    {
    public:
        static const unsigned int kRotationRingXAxis;  // static const/member (value not captured)
        static const unsigned int kRotationRingYAxis;  // static const/member (value not captured)
        static const unsigned int kRotationRingZAxis;  // static const/member (value not captured)
        static const unsigned int kRotationRingBottom;  // static const/member (value not captured)
        static const unsigned int kRotationRingCenter;  // static const/member (value not captured)
        static const unsigned int kRotationRingTop;  // static const/member (value not captured)
        static const unsigned int kHandleType;  // static const/member (value not captured)
        virtual unsigned int GetType();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        cSPEditorHandleRotationBall(const SP::cSPEditorHandleRotationBall *);
        cSPEditorHandleRotationBall();
        virtual ~cSPEditorHandleRotationBall();
        virtual void PlaceHandle();
        void Init(SP::cIModelManager *, SP::cSPEditorBlock *, cSPVector3, bool8);
        virtual void ShutDown();
        virtual void SetScale(float);
        virtual cSPVector3 GetHandlePosition();
        virtual void AnimateOn();
        cSPVector3 mOffset;  // 0x50
        bool8 mExists;  // 0x5c
        bool8 mIsHiddenHandle;  // 0x5d
    private:
        float mDistanceFromBoundingBox;  // 0x60
        void CalculateBallOffset();
        virtual EA::ResourceMan::Key GetPropListKey();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorHandleRotationBall) == 0x64, "SP::cSPEditorHandleRotationBall size mismatch vs pre-release PDB");
}
