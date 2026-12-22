#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorBlock; }
namespace SP { class cSPEditorHandleDeform; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorHandleDeform_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3abd8, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSPEditorManipulationDeformHandle : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationDeformHandle(const SP::cSPEditorManipulationDeformHandle *);
        cSPEditorManipulationDeformHandle();
        virtual ~cSPEditorManipulationDeformHandle();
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
        void Init(SP::cSPEditorHandleDeform *, cSPVector3);
    private:
        EA::AutoRefCount_SP__cSPEditorBlock_ mBlock;  // 0x1c
        EA::AutoRefCount_SP__cSPEditorHandleDeform_ mHandleData;  // 0x20
        cSPVector3 mMouseOffset;  // 0x24
        cSPVector3 mSocketHistoryPosition;  // 0x30
        float mX;  // 0x3c
        float mY;  // 0x40
        unsigned int mModifiers;  // 0x44
        float mTargetDelta;  // 0x48
        float mActualDelta;  // 0x4c
        float mMaxHandleDelta;  // 0x50
        float mMinHandleDelta;  // 0x54
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationDeformHandle) == 0x58, "SP::cSPEditorManipulationDeformHandle size mismatch vs pre-release PDB");
}
