#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorBlock; }
namespace SP { class cSPEditorHandle; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorHandle_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x3abed, size=0x148
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cSPEditorManipulationRotationHandle : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationRotationHandle(const SP::cSPEditorManipulationRotationHandle *);
        cSPEditorManipulationRotationHandle();
        virtual ~cSPEditorManipulationRotationHandle();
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
        void Reset(float, float);
        void Init(SP::cSPEditorHandle *, cSPVector3);
    private:
        EA::AutoRefCount_SP__cSPEditorHandle_ mRotationHandle;  // 0x1c
        EA::AutoRefCount_SP__cSPEditorBlock_ mBlock;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0x24
        cSPVector3 mMouseOffset;  // 0x34
        cSPVector3 mInitialClickPosition;  // 0x40
        float mHistoryAppliedRoll;  // 0x4c
        cSPMatrix3 mRotationModifier;  // 0x50
        cSPMatrix3 mBaseOrientation;  // 0x74
        cSPMatrix3 mInitialUserOrientation;  // 0x98
        cSPVector3 mRotationAxis;  // 0xbc
        cSPVector3 mBlockHistoryForward;  // 0xc8
        cSPVector3 mPlaneNormal;  // 0xd4
        cSPMatrix3 mParentOrientation;  // 0xe0
        cSPMatrix3 mGeometryOrientation;  // 0x104
        float mTimeSpentSnapped;  // 0x128
        bool8 mOutsideInitialSnapRange;  // 0x12c
        float mTargetRoll;  // 0x130
        float mActualRoll;  // 0x134
        float mSymmetryModifier;  // 0x138
        float mX;  // 0x13c
        float mY;  // 0x140
        unsigned int mModifiers;  // 0x144
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationRotationHandle) == 0x148, "SP::cSPEditorManipulationRotationHandle size mismatch vs pre-release PDB");
}
