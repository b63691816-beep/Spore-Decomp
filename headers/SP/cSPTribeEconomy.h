#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cString; }
#include "SP/cSPCommunityEditorEconomy.h"
// Generated from App1.pdb TPI stream - type_index=0x279a2, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribe;
}

namespace SP {
    class cSPTribeEconomy : public SP::cSPCommunityEditorEconomy
    {
    public:
        cSPTribeEconomy(const SP::cSPTribeEconomy *);
        cSPTribeEconomy(SP::cTribe *);
        virtual ~cSPTribeEconomy();
        virtual int GetWealth(int);
        virtual void AdjustWealth(int, int);
        virtual bool8 CanAfford(int, int);
        virtual SP::cSPEditorEconomy::eAffordType CanAffordWithReason(const EA::ResourceMan::Key *, SP::cString *);
    private:
        SP::cTribe * mpTribe;  // 0x8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTribeEconomy) == 0xc, "SP::cSPTribeEconomy size mismatch vs pre-release PDB");
}
