#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ac50, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    class cSPEditorSpine;
}
class cSPVector3;

namespace SP {
    class cSPEditorManipulationSpine : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationSpine(const SP::cSPEditorManipulationSpine *);
        cSPEditorManipulationSpine();
        virtual ~cSPEditorManipulationSpine();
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
        void Init(SP::cSPEditorBlock *, cSPVector3, SP::cSPEditorSpine *);
    private:
        SP::cSPEditorBlock * mBlock;  // 0x1c
        cSPVector3 mMouseOffset;  // 0x20
        SP::cSPEditorSpine * mSpine;  // 0x2c
        bool8 mModelUsingSymmetry;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationSpine) == 0x34, "SP::cSPEditorManipulationSpine size mismatch vs pre-release PDB");
}
