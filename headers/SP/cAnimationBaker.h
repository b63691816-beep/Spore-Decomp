#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cArenaResource; }
// Generated from App1.pdb TPI stream - type_index=0x34a84, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimationBaker
    {
    public:
        static void BakeToArena(SP::cArenaResource *, SP::cArenaResource * *, const EA::ResourceMan::Key *);
        static void GetBakedAnimations(SP::cArenaResource *, SP::cArenaResource * *);
    protected:
        static bool8 ConvertKey(EA::ResourceMan::Key *);
    };

    static_assert(sizeof(cAnimationBaker) == 0x1, "SP::cAnimationBaker size mismatch vs pre-release PDB");
}
