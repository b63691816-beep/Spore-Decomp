#pragma once
#include "SP/eEditorTactileLerp.h"
#include "SP/eEditorTactileType.h"
#include "SP/cSPEditorTactileComponent.h"
namespace SP { class cSPEditorTactileTransformComponent; }
#include "SP/cISPEditorTactilityManager.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "eastl/less_EA__AutoRefCount_EA__UTFWin__IWindow___.h"
#include "eastl/less_EA__AutoRefCount_SP__cMWModel___.h"
#include "eastl/less_EA__AutoRefCount_SP__cSPEditorBlock___.h"
#include "eastl/less_float___.h"
#include "eastl/map_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__vector_SP__cSPEditorTactileComponent___ea_cbb913bf.h"
#include "eastl/map_EA__AutoRefCount_SP__cMWModel__EA__AutoRefCount_SP__cIModelWorld__eastl__less_EA__Auto_2301448d.h"
#include "eastl/map_EA__AutoRefCount_SP__cMWModel__eastl__vector_SP__cSPEditorTactileComponent___eastl__sp_b2f831d0.h"
#include "eastl/map_EA__AutoRefCount_SP__cSPEditorBlock__eastl__vector_SP__cSPEditorTactileComponent___eas_b890903e.h"
#include "eastl/map_float___eastl__vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator__east_299fe59d.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x3d402, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorTactileComponent;
}

namespace SP {
    class cSPEditorTactilityManager : public SP::cISPEditorTactilityManager
    {
    public:
        virtual ~cSPEditorTactilityManager();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual void Update(unsigned int);
        virtual void SetTargetValue(EA::AutoRefCount_SP__cSPEditorBlock_, SP::eEditorTactileType, float, float, SP::eEditorTactileLerp);
        virtual void LerpBlockValue(EA::AutoRefCount_SP__cSPEditorBlock_, SP::eEditorTactileType, float, float, SP::eEditorTactileLerp);
        virtual void LerpBlockTransform(EA::AutoRefCount_SP__cSPEditorBlock_, eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_, cSPTransform, float, SP::eEditorTactileLerp);
        virtual void LerpCursor(unsigned int, float, float, SP::eEditorTactileLerp);
        virtual void LerpModelValue(EA::AutoRefCount_SP__cMWModel_, SP::eEditorTactileType, float, float, SP::eEditorTactileLerp);
        virtual void LerpAnimationValue(EA::AutoRefCount_SP__cMWModel_, EA::AutoRefCount_SP__cIModelWorld_, unsigned int, float, float, SP::eEditorTactileLerp);
        virtual void LerpWindowValue(EA::AutoRefCount_EA__UTFWin__IWindow_, SP::eEditorTactileType, float, float, SP::eEditorTactileLerp);
        virtual void LerpFloat(float *, float, float, SP::eEditorTactileLerp);
        virtual void LerpGraphicsValue(SP::eEditorTactileType, float, float, SP::eEditorTactileLerp);
    private:
        bool8 DoLerp(SP::cSPEditorTactileTransformComponent *, cSPTransform *, float);
        bool8 DoLerp(SP::cSPEditorTactileComponent *, float *, float, float);
        void InitComponent(SP::cSPEditorTactileTransformComponent *, SP::eEditorTactileType, SP::eEditorTactileLerp, cSPTransform, cSPTransform, float, unsigned int);
        void InitComponent(SP::cSPEditorTactileComponent *, SP::eEditorTactileType, SP::eEditorTactileLerp, float, float, float, unsigned int);
        eastl::map_EA__AutoRefCount_SP__cSPEditorBlock__eastl__vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator__eastl__less_EA__AutoRefCount_SP__cSPEditorBlock____eastl__allocator_ mBlockComponentList;  // 0x4
        eastl::map_EA__AutoRefCount_SP__cMWModel__eastl__vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator__eastl__less_EA__AutoRefCount_SP__cMWModel____eastl__allocator_ mModelComponentList;  // 0x20
        eastl::map_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator__eastl__less_EA__AutoRefCount_EA__UTFWin__IWindow____eastl__allocator_ mWindowComponentList;  // 0x3c
        eastl::map_EA__AutoRefCount_SP__cMWModel__EA__AutoRefCount_SP__cIModelWorld__eastl__less_EA__AutoRefCount_SP__cMWModel____eastl__allocator_ mModelWorldList;  // 0x58
        eastl::map_float___eastl__vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator__eastl__less_float____eastl__allocator_ mFloatComponentList;  // 0x74
        SP::cSPEditorTactileComponent mCursorAnimation;  // 0x90
        eastl::vector_SP__cSPEditorTactileComponent___eastl__sp_vector_allocator_ mLightVariablesList;  // 0xb8
    public:
        cSPEditorTactilityManager(const SP::cSPEditorTactilityManager *);
        cSPEditorTactilityManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorTactilityManager) == 0xc8, "SP::cSPEditorTactilityManager size mismatch vs pre-release PDB");
}
