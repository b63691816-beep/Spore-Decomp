#pragma once
#include "cSPBoundingBox.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorBlock; }
namespace SP { class cSPEditorModel; }
namespace SP { class cSPEditorSpine; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorModel_.h"
#include "EA/AutoRefCount_SP__cSPEditorSpine_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_SP__cSPEditorBlock___.h"
#include "eastl/map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ad0b, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPBoundingBox;
class cSPVector3;

namespace SP {
    class cSPEditorManipulationTranslateCreature : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationTranslateCreature(const SP::cSPEditorManipulationTranslateCreature *);
        cSPEditorManipulationTranslateCreature();
        virtual ~cSPEditorManipulationTranslateCreature();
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
        void Init(SP::cSPEditorModel *, SP::cSPEditorSpine *);
    private:
        cSPVector3 PickPlaneOfSymmetry(float, float, SP::cSPEditorBlock *);
        void CalcBoundsForMovement(const cSPVector3 *, cSPBoundingBox *, cSPBoundingBox *, eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ *);
        EA::AutoRefCount_SP__cSPEditorModel_ mModel;  // 0x1c
        EA::AutoRefCount_SP__cSPEditorSpine_ mSpine;  // 0x20
        eastl::vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_ mLimbs;  // 0x24
        bool8 mModelUsingSymmetry;  // 0x34
        cSPVector3 mOriginalPlanarPosition;  // 0x38
        eastl::map_SP__cSPEditorBlock___cSPVector3_eastl__less_SP__cSPEditorBlock____eastl__allocator_ mOriginalPositions;  // 0x44
        cSPBoundingBox mCurrModelBounds;  // 0x60
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationTranslateCreature) == 0x78, "SP::cSPEditorManipulationTranslateCreature size mismatch vs pre-release PDB");
}
