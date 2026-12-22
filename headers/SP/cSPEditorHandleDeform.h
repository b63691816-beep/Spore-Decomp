#pragma once
#include "SP/cMWModel.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cModelDeformationHandle.h"
#include "SP/cSPEditorTrianglePinningInfo.h"
namespace SP { class cIModelManager; }
namespace SP { class cSPEditorBlock; }
#include "SP/cSPEditorHandle.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x366a1, size=0x1d8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelDeformationHandle;
}
namespace SP {
    class cSPEditorHandleDeform;
}
namespace SP {
    class cSPEditorTrianglePinningInfo;
}
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cSPEditorHandleDeform : public SP::cSPEditorHandle
    {
    public:
        static const unsigned int kHandleType;  // static const/member (value not captured)
        virtual unsigned int GetType();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        cSPEditorHandleDeform(const SP::cSPEditorHandleDeform *);
        cSPEditorHandleDeform();
        virtual ~cSPEditorHandleDeform();
        bool8 RecordHandlePosition(bool8);
        void PinHandle();
        virtual void PlaceHandle();
        virtual void AnimateOn();
        virtual void Shutdown();
        void Init(SP::cIModelManager *, SP::cSPEditorBlock *, const SP::cModelDeformationHandle *, bool8);
        void ResetHandlePosition(bool8);
        void ResetHandlePosition(const SP::cModelDeformationHandle *, bool8);
        void SetDelta(float);
        void SetPreviewDelta(float);
        void DebugDraw(bool8);
        void SetPickData();
        virtual cSPVector3 GetHandlePosition(float);
        cSPMatrix3 GetHandleRotation();
        cSPVector3 GetHandleDirection();
        SP::cModelDeformationHandle mData;  // 0x50
        unsigned int mPinningType;  // 0xac
        unsigned int mAxisToIgnore;  // 0xb0
        SP::cSPEditorHandleDeform * mSymmetricHandle;  // 0xb4
        cSPVector3 mPickOrigin;  // 0xb8
        cSPVector3 mPickDirection;  // 0xc4
        cSPVector3 mHandleStart;  // 0xd0
        cSPVector3 mHandleEnd;  // 0xdc
        cSPVector3 mHandleStartLocal;  // 0xe8
        cSPVector3 mHandleEndLocal;  // 0xf4
        cSPVector3 mBlockPositionForPicking;  // 0x100
        cSPMatrix3 mBlockOrientationForPicking;  // 0x10c
        bool8 mSetPickData;  // 0x130
        eastl::basic_string_char_eastl__allocator_ mSoundString;  // 0x134
        cSPVector3 mDirectionAxis;  // 0x144
        cSPVector3 mOriginalTrianglePoint;  // 0x150
        cSPVector3 mStartOffset;  // 0x15c
        cSPVector3 mTriangleRelativeDirection;  // 0x168
        cSPVector3 mBasePositionOffset;  // 0x174
        float mDelta;  // 0x180
        float mPreviewDelta;  // 0x184
        SP::cSPEditorTrianglePinningInfo mTriangleInfo;  // 0x188
        bool8 mIsHiddenHandle;  // 0x1d4
        bool8 mDoNotPlaceHandle;  // 0x1d5
    private:
        virtual EA::ResourceMan::Key GetPropListKey();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorHandleDeform) == 0x1d8, "SP::cSPEditorHandleDeform size mismatch vs pre-release PDB");
}
