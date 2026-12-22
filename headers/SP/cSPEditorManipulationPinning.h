#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "SP/eBlockUIState.h"
namespace EA { class AutoRefCount_SP__cSPEditorBlock_; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorSkinManager_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ac29, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    enum eBlockUIState;
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cSPEditorManipulationPinning : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationPinning(const SP::cSPEditorManipulationPinning *);
        cSPEditorManipulationPinning();
        virtual ~cSPEditorManipulationPinning();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 DoOnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 DoOnMouseMove(float, float, unsigned int);
        virtual void Update(float);
        virtual SP::cSPEditorBlock * GetManipulatedBlock();
        virtual eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ GetPileList();
        virtual void Shutdown();
        void Init(EA::AutoRefCount_SP__cSPEditorBlock_ *, cSPVector3, EA::AutoRefCount_SP__cSPEditorSkinManager_, bool8);
    private:
        EA::AutoRefCount_SP__cSPEditorBlock_ mBlock;  // 0x1c
        EA::AutoRefCount_SP__cSPEditorBlock_ mBumpedBlock;  // 0x20
        SP::cSPEditorBlock * mOriginalParent;  // 0x24
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0x28
        cSPVector3 mMouseOffset;  // 0x38
        EA::AutoRefCount_SP__cSPEditorSkinManager_ mSkin;  // 0x44
        bool8 mUseOffset;  // 0x48
        cSPVector3 mMouseOffset2D;  // 0x4c
        cSPVector3 mMouseOffset3D;  // 0x58
        float mDistanceAlongOffset;  // 0x64
        float mTotalElapsedTime;  // 0x68
        int mX;  // 0x6c
        int mY;  // 0x70
        bool8 mListenToMouseChange;  // 0x74
        float mEffectScale;  // 0x78
        bool8 mMoveCursor;  // 0x7c
        bool8 mHaveNotAlreadyPlayedPinningEffect;  // 0x7d
        SP::eBlockUIState mParentPreviousState;  // 0x80
        cSPQuaternion mStartOrientation;  // 0x84
        cSPQuaternion mGoalOrientation;  // 0x94
        cSPQuaternion mTargetOrientation;  // 0xa4
        cSPVector3 mTargetPosition;  // 0xb4
        float mTotalOrientationTime;  // 0xc0
        float mElapsedOrientationTime;  // 0xc4
        cSPVector3 mMissPlanePosition;  // 0xc8
        cSPVector3 mMissPlaneNormal;  // 0xd4
        bool8 mIsAnimatingOrientation;  // 0xe0
        bool8 mDidNotStack;  // 0xe1
        bool8 mManipulateCursor;  // 0xe2
        bool8 mDidMoveCursor;  // 0xe3
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationPinning) == 0xe4, "SP::cSPEditorManipulationPinning size mismatch vs pre-release PDB");
}
