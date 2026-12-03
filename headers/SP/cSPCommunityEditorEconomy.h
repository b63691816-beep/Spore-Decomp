#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "SP/cSPEditorEconomy.h"
// Generated from App1.pdb TPI stream - type_index=0x27992, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCommunityEditorEconomy : public SP::cSPEditorEconomy
    {
    public:
        static const int kBuildingCount;  // static const/member (value not captured)
        static const int kTurretCount;  // static const/member (value not captured)
        static const int kHarvesterCount;  // static const/member (value not captured)
        static const int kSpecialityVehicleCount;  // static const/member (value not captured)
        virtual bool8 CanAfford(int, int);
        virtual bool8 CanAfford(const EA::ResourceMan::Key *);
        virtual void AdjustWealth(int, int) = 0;
        cSPCommunityEditorEconomy(const SP::cSPCommunityEditorEconomy *);
        cSPCommunityEditorEconomy();
        virtual ~cSPCommunityEditorEconomy();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCommunityEditorEconomy) == 0x8, "SP::cSPCommunityEditorEconomy size mismatch vs pre-release PDB");
}
