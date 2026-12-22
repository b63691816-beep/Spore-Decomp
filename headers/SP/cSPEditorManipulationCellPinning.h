#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class AutoRefCount_SP__cSPEditorBlock_; }
namespace SP { class cSPEditorBlock; }
namespace SP { class cSPEditorModel; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorSkinManager_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x3abb2, size=0x124
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix3;
class cSPVector3;
namespace nSPSkinner {
    class cMesh;
}

namespace SP {
    class cSPEditorManipulationCellPinning : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationCellPinning(const SP::cSPEditorManipulationCellPinning *);
        cSPEditorManipulationCellPinning();
        virtual ~cSPEditorManipulationCellPinning();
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
        void Init(EA::AutoRefCount_SP__cSPEditorBlock_ *, cSPVector3, EA::AutoRefCount_SP__cSPEditorSkinManager_, bool8, bool8);
    private:
        cSPVector3 CalculatePinOffset(cSPVector3, cSPVector3, float, cSPVector3 *);
        bool8 CalculateBlockPositionOnSkin(float, float, cSPVector3 *, cSPMatrix3 *, cSPVector3 *);
        void GetNearestEdgeRay(cSPVector3, cSPVector3 *, cSPVector3 *);
        void RecalculateMouseOffset(float, float);
        void CalculateInflatedMesh();
        cSPVector3 GetNearestPointOnCellSpine(cSPVector3, SP::cSPEditorModel *);
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0x1c
        EA::AutoRefCount_SP__cSPEditorBlock_ mBlock;  // 0x2c
        EA::AutoRefCount_SP__cSPEditorBlock_ mBumpedBlock;  // 0x30
        cSPVector3 mMouseOffset;  // 0x34
        bool8 mRecalculateMouseOffset;  // 0x40
        cSPVector3 mMouseOffset3D;  // 0x44
        cSPVector3 mVertexOffset;  // 0x50
        cSPMatrix3 mInverseNormalTransform;  // 0x5c
        cSPMatrix3 mInverseNormalTransform2;  // 0x80
        float mOffsetLength;  // 0xa4
        float mOffsetRotation;  // 0xa8
        cSPVector3 mUnTransformedPosition;  // 0xac
        cSPMatrix3 mUnTransformedOrientation;  // 0xb8
        EA::AutoRefCount_SP__cSPEditorSkinManager_ mSkin;  // 0xdc
        nSPSkinner::cMesh * mInflatedMesh;  // 0xe0
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mEdgePositions;  // 0xe4
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mEdgeNormals;  // 0xf4
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mEdgeTrueNormals;  // 0x104
        bool8 mHadParentOnMouseDown;  // 0x114
        float mX;  // 0x118
        float mY;  // 0x11c
        bool8 mPinToRigBlocks;  // 0x120
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationCellPinning) == 0x124, "SP::cSPEditorManipulationCellPinning size mismatch vs pre-release PDB");
}
