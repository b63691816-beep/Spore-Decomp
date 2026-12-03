#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/eBlockUIState.h"
namespace eastl { class vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3acf3, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    enum eBlockUIState;
}
class cSPVector3;

namespace SP {
    class cSPEditorManipulationStacking : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationStacking(const SP::cSPEditorManipulationStacking *);
        cSPEditorManipulationStacking();
        virtual ~cSPEditorManipulationStacking();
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
        void Init(SP::cSPEditorBlock *, cSPVector3, bool8);
    private:
        hkRigidBody * MoveBlockStacking(SP::cSPEditorBlock *, eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ *, cSPVector3, cSPVector3);
        hkRigidBody * MoveBlockBackPlaneStacking(SP::cSPEditorBlock *, eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ *, cSPVector3, cSPVector3, cSPVector3 *);
        hkRigidBody * MoveBlockLowAngleStacking(SP::cSPEditorBlock *, eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ *, cSPVector3, cSPVector3, cSPVector3 *);
        void GetAdjoiningBlocksUsingHavok(SP::cSPEditorBlock *, eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ *, cSPVector3, cSPVector3, eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ *);
        SP::cSPEditorBlock * mOriginalParent;  // 0x1c
        EA::AutoRefCount_SP__cSPEditorBlock_ mBlock;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0x24
        cSPVector3 mMouseOffset;  // 0x34
        float mX;  // 0x40
        float mY;  // 0x44
        unsigned int mModifiers;  // 0x48
        cSPVector3 mTargetPosition;  // 0x4c
        SP::eBlockUIState mParentPreviousState;  // 0x58
        bool8 mIsNewBlock;  // 0x5c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationStacking) == 0x60, "SP::cSPEditorManipulationStacking size mismatch vs pre-release PDB");
}
