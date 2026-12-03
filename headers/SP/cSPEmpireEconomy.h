#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cString; }
#include "SP/cSPCommunityEditorEconomy.h"
// Generated from App1.pdb TPI stream - type_index=0x279b3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCity;
}
namespace SP {
    class cEmpire;
}

namespace SP {
    class cSPEmpireEconomy : public SP::cSPCommunityEditorEconomy
    {
    public:
        cSPEmpireEconomy(const SP::cSPEmpireEconomy *);
        cSPEmpireEconomy(SP::cEmpire *, SP::cCity *);
        virtual ~cSPEmpireEconomy();
        virtual int GetWealth(int);
        virtual void AdjustWealth(int, int);
        virtual bool8 CanAfford(int, int);
        virtual SP::cSPEditorEconomy::eAffordType CanAffordWithReason(const EA::ResourceMan::Key *, SP::cString *);
    private:
        SP::cEmpire * mpEmpire;  // 0x8
        SP::cCity * mpCity;  // 0xc
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEmpireEconomy) == 0x10, "SP::cSPEmpireEconomy size mismatch vs pre-release PDB");
}
