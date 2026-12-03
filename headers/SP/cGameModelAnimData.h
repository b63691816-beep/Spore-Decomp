#pragma once
namespace SP { class cArenaResource; }
namespace SP { class cBakedDeforms; }
#include "EA/AutoRefCount_SP__cArenaResource_.h"
#include "EA/AutoRefCount_SP__cBakedDeforms_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x3497b, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPTransform;

namespace SP {
    class cGameModelAnimData
    {
    public:
        cSPTransform mPreSkinningTransform;  // 0x0
        cSPTransform mInternalTransform;  // 0x38
        int mNumBones;  // 0x70
        EA::AutoRefCount_SP__cArenaResource_ mArena;  // 0x74
        EA::AutoRefCount_SP__cBakedDeforms_ mDeforms;  // 0x78
        cGameModelAnimData(const SP::cGameModelAnimData *);
        cGameModelAnimData(const cSPTransform *, SP::cArenaResource *, SP::cBakedDeforms *);
        cGameModelAnimData(int);
        ~cGameModelAnimData();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameModelAnimData) == 0x7c, "SP::cGameModelAnimData size mismatch vs pre-release PDB");
}
