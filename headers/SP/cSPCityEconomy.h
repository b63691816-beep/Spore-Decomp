#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cString; }
#include "SP/cSPCommunityEditorEconomy.h"
// Generated from App1.pdb TPI stream - type_index=0x27984, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCity;
}

namespace SP {
    class cSPCityEconomy : public SP::cSPCommunityEditorEconomy
    {
    public:
        cSPCityEconomy(const SP::cSPCityEconomy *);
        cSPCityEconomy(SP::cCity *);
        virtual ~cSPCityEconomy();
        virtual int GetWealth(int);
        virtual void AdjustWealth(int, int);
        virtual bool8 CanAfford(int, int);
        virtual SP::cSPEditorEconomy::eAffordType CanAffordWithReason(const EA::ResourceMan::Key *, SP::cString *);
    private:
        SP::cCity * mpCity;  // 0x8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCityEconomy) == 0xc, "SP::cSPCityEconomy size mismatch vs pre-release PDB");
}
