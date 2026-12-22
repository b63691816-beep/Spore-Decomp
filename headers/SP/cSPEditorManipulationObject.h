#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorBlock; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ab2c, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorManipulationObject : public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationObject(const SP::cSPEditorManipulationObject *);
        cSPEditorManipulationObject();
        virtual ~cSPEditorManipulationObject();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int) = 0;
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 DoOnMouseDown(unsigned int, float, float, unsigned int) = 0;
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 DoOnMouseMove(float, float, unsigned int) = 0;
        virtual void Update(float) = 0;
        virtual SP::cSPEditorBlock * GetManipulatedBlock() = 0;
        virtual eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ GetPileList() = 0;
        virtual void Shutdown() = 0;
        virtual bool8 DidManipulatedObjectChange();
        virtual void SetUseDeadZone(bool8);
    protected:
        bool8 mChangedObject;  // 0x4
        bool8 mUseDeadZone;  // 0x5
        bool8 mMovedOutsideDeadZone;  // 0x6
        float mDeadZoneSize;  // 0x8
        float mInitialX;  // 0xc
        float mInitialY;  // 0x10
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationObject) == 0x14, "SP::cSPEditorManipulationObject size mismatch vs pre-release PDB");
}
