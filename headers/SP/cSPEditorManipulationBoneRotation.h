#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class AutoRefCount_SP__cSPEditorBlock_; }
namespace SP { class cSPEditorBlock; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ab53, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSPEditorManipulationBoneRotation : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationBoneRotation(const SP::cSPEditorManipulationBoneRotation *);
        cSPEditorManipulationBoneRotation();
        virtual ~cSPEditorManipulationBoneRotation();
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
        cSPVector3 mMouseOffset;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0x2c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationBoneRotation) == 0x3c, "SP::cSPEditorManipulationBoneRotation size mismatch vs pre-release PDB");
}
