#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class AutoRefCount_SP__cSPEditorBlock_; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ac15, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
class cSPVector3;

namespace SP {
    class cSPEditorManipulationPlanarInterpenetration : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationPlanarInterpenetration(const SP::cSPEditorManipulationPlanarInterpenetration *);
        cSPEditorManipulationPlanarInterpenetration();
        virtual ~cSPEditorManipulationPlanarInterpenetration();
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
        void Init(EA::AutoRefCount_SP__cSPEditorBlock_ *, cSPVector3, bool8, bool8);
    private:
        EA::AutoRefCount_SP__cSPEditorBlock_ mBlock;  // 0x1c
        SP::cSPEditorBlock * mOriginalParent;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0x24
        cSPVector3 mMouseOffset;  // 0x34
        bool8 mIsNewBlock;  // 0x40
        bool8 mMoveEntireModel;  // 0x41
        bool8 mOriginallyUsedSymmetry;  // 0x42
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationPlanarInterpenetration) == 0x44, "SP::cSPEditorManipulationPlanarInterpenetration size mismatch vs pre-release PDB");
}
