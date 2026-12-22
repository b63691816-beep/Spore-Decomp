#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPEditorSkinManager; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorSkinManager_.h"
#include "EA/AutoRefCount_SP__cSPEditorSkinPart_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_SP__cSPEditorBlock___.h"
#include "eastl/map_SP__cSPEditorBlock___EA__AutoRefCount_SP__cSPEditorSkinPart__eastl__less_SP__cSPEditor_92e79d64.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ac69, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorAppEconomy;
}
namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    class cSPEditorSpine;
}
class cSPVector3;

namespace SP {
    class cSPEditorManipulationSpineResize : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationSpineResize(const SP::cSPEditorManipulationSpineResize *);
        cSPEditorManipulationSpineResize();
        virtual ~cSPEditorManipulationSpineResize();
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
        void Init(SP::cSPEditorBlock *, cSPVector3, SP::cSPEditorSpine *, SP::cSPEditorSkinManager *, SP::cSPEditorAppEconomy *);
    private:
        bool8 HighlightDeleteBlockers(SP::cSPEditorBlock *);
        void CreateHighlight(float);
        void SetBlockHighlight(SP::cSPEditorBlock *, bool8);
        void CreateHighlightableLimbs();
        void GenerateLimbs(SP::cSPEditorBlock *);
        void RemoveHighlights();
        SP::cSPEditorBlock * GetNextVertebra();
        bool8 RepinBlocks();
        void RepinSimple();
        SP::cSPEditorBlock * mBlock;  // 0x1c
        cSPVector3 mMouseOffset;  // 0x20
        eastl::vector_SP__cSPEditorLimbStructure___eastl__sp_vector_allocator_ mLimbs;  // 0x2c
        SP::cSPEditorSpine * mSpine;  // 0x3c
        EA::AutoRefCount_SP__cSPEditorSkinManager_ mSkinManager;  // 0x40
        SP::cSPEditorAppEconomy * mEconomy;  // 0x44
        bool8 mHasRoutes;  // 0x48
        float mFrontAnchor;  // 0x4c
        float mBackAnchor;  // 0x50
        eastl::map_SP__cSPEditorBlock___EA__AutoRefCount_SP__cSPEditorSkinPart__eastl__less_SP__cSPEditorBlock____eastl__allocator_ mBlockLimbs;  // 0x54
        float mColorTimer;  // 0x70
        float mFrameDelay;  // 0x74
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationSpineResize) == 0x78, "SP::cSPEditorManipulationSpineResize size mismatch vs pre-release PDB");
}
