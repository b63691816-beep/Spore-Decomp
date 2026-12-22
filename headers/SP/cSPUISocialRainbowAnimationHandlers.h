#pragma once
#include "cSPUIAnimator.h"
namespace EA { namespace COM { class IRefCount; }}
namespace EA { class Variant; }
// Generated from App1.pdb TPI stream - type_index=0x1b105, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUISocialRainbowAnimationHandlers
    {
    public:
        static void sAnimationSideProgressSetterFunc(EA::COM::IRefCount *, EA::Variant *, const EA::Variant *, const EA::Variant *, float);
        static void sAnimationSideProgressGetterFunc(EA::COM::IRefCount *, EA::Variant *, EA::Variant *);
        static bool8 sAnimationSideProgressEventFunc(EA::COM::IRefCount *, EA::Variant *, cSPUIAnimator::cAnimation::eAction);
    };

    static_assert(sizeof(cSPUISocialRainbowAnimationHandlers) == 0x1, "SP::cSPUISocialRainbowAnimationHandlers size mismatch vs pre-release PDB");
}
