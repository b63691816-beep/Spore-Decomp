#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class AutoRefCount_SP__cSPEditorBlock_; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cIVisualEffect___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ac3c, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
class cSPVector3;

namespace SP {
    class cSPEditorManipulationStackingSimple : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationStackingSimple(const SP::cSPEditorManipulationStackingSimple *);
        cSPEditorManipulationStackingSimple();
        virtual ~cSPEditorManipulationStackingSimple();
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
        void Init(EA::AutoRefCount_SP__cSPEditorBlock_ *, cSPVector3);
    private:
        EA::AutoRefCount_SP__cSPEditorBlock_ mBlock;  // 0x1c
        bool8 mNewAttachment;  // 0x20
        SP::cSPEditorBlock * mOriginalParent;  // 0x24
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0x28
        eastl::vector_EA__Swarm__cIVisualEffect___eastl__sp_vector_allocator_ mEffectList;  // 0x38
        cSPVector3 mMouseOffset;  // 0x48
        float mX;  // 0x54
        float mY;  // 0x58
        cSPVector3 mOriginalMouseOffset;  // 0x5c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationStackingSimple) == 0x68, "SP::cSPEditorManipulationStackingSimple size mismatch vs pre-release PDB");
}
