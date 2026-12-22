#pragma once
namespace SP { class cIModelWorld; }
#include "SP/cMWModel.h"
#include "eastl/intrusive_list_node.h"
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
#include "EA/AutoRefCount_SP__cModelInstance_.h"
#include "eastl/bitset_32_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x48e57, size=0x118
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEffectInfo;
}
namespace SP {
    class cLightingInfo;
}
namespace SP {
    class cMWLightInfo;
}
class cSPTransform;

namespace SP {
    class cMWModelInternal : public eastl::intrusive_list_node, public SP::cMWModel
    {
    public:
        EA::AutoRefCount_SP__cModelInstance_ mModelInstance[4];  // 0x98  (was [16] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cModelInstance_)=4)
        float * mLODSplits;  // 0xa8
        EA::AutoRefCount_SP__cMaterialInfo_ mMaterialInfo;  // 0xac
        EA::AutoRefCount_SP__cModelInstance_ mHullModelInstance;  // 0xb0
        SP::cEffectInfo * mEffects;  // 0xb4
        SP::cMWLightInfo * mLights;  // 0xb8
        cSPTransform mInternalTransform;  // 0xbc
        bool8 mAnimated;  // 0xf4
        unsigned char mLOD;  // 0xf5
        float mTimeScale;  // 0xf8
        int mObjID;  // 0xfc
        float mEffectRange;  // 0x100
        unsigned short mLastModificationCount;  // 0x104
        eastl::bitset_32_ mLastFlags;  // 0x108
        unsigned int mLastRenderFrame;  // 0x10c
        SP::cLightingInfo * mLightingInfo;  // 0x110
        unsigned int mCreateFlags;  // 0x114
        cMWModelInternal(const SP::cMWModelInternal *);
        cMWModelInternal(SP::cIModelWorld *);
        ~cMWModelInternal();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMWModelInternal) == 0x118, "SP::cMWModelInternal size mismatch vs pre-release PDB");
}
