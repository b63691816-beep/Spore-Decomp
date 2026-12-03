#pragma once
#include "SP/eEditorTactileType.h"
#include "SP/eEditorTactileLerp.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x366dc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPEditorTactilityManager
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update(unsigned int) = 0;
        virtual void SetTargetValue(EA::AutoRefCount_SP__cSPEditorBlock_, SP::eEditorTactileType, float, float, SP::eEditorTactileLerp) = 0;
        virtual void LerpBlockValue(EA::AutoRefCount_SP__cSPEditorBlock_, SP::eEditorTactileType, float, float, SP::eEditorTactileLerp) = 0;
        virtual void LerpBlockTransform(EA::AutoRefCount_SP__cSPEditorBlock_, eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_, cSPTransform, float, SP::eEditorTactileLerp) = 0;
        virtual void LerpModelValue(EA::AutoRefCount_SP__cMWModel_, SP::eEditorTactileType, float, float, SP::eEditorTactileLerp) = 0;
        virtual void LerpCursor(unsigned int, float, float, SP::eEditorTactileLerp) = 0;
        virtual void LerpAnimationValue(EA::AutoRefCount_SP__cMWModel_, EA::AutoRefCount_SP__cIModelWorld_, unsigned int, float, float, SP::eEditorTactileLerp) = 0;
        virtual void LerpWindowValue(EA::AutoRefCount_EA__UTFWin__IWindow_, SP::eEditorTactileType, float, float, SP::eEditorTactileLerp) = 0;
        virtual void LerpFloat(float *, float, float, SP::eEditorTactileLerp) = 0;
        virtual void LerpGraphicsValue(SP::eEditorTactileType, float, float, SP::eEditorTactileLerp) = 0;
        cISPEditorTactilityManager(const SP::cISPEditorTactilityManager *);
        cISPEditorTactilityManager();
    };

    static_assert(sizeof(cISPEditorTactilityManager) == 0x4, "SP::cISPEditorTactilityManager size mismatch vs pre-release PDB");
}
