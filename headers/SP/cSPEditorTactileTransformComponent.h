#pragma once
#include "SP/eEditorTactileLerp.h"
#include "SP/eEditorTactileType.h"
#include "SP/cSPEditorTactileComponent.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x3d4eb, size=0xd0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eEditorTactileLerp;
}
namespace SP {
    enum eEditorTactileType;
}
class cSPTransform;

namespace SP {
    class cSPEditorTactileTransformComponent : public SP::cSPEditorTactileComponent
    {
    public:
        SP::eEditorTactileType mType;  // 0x28
        SP::eEditorTactileLerp mLerp;  // 0x2c
        float mHistoryValue;  // 0x30
        float mFinalValue;  // 0x34
        cSPTransform mHistoryTransformValue;  // 0x38
        cSPTransform mFinalTransformValue;  // 0x70
        float mTimeRemaining;  // 0xa8
        float mTimeTotal;  // 0xac
        float mVelocity;  // 0xb0
        float mOverShootX;  // 0xb4
        float mOverShootScale;  // 0xb8
        unsigned int mAnimationID;  // 0xbc
        eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ mPileList;  // 0xc0
        cSPEditorTactileTransformComponent(const SP::cSPEditorTactileTransformComponent *);
        cSPEditorTactileTransformComponent();
        ~cSPEditorTactileTransformComponent();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorTactileTransformComponent) == 0xd0, "SP::cSPEditorTactileTransformComponent size mismatch vs pre-release PDB");
}
